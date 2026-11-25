/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode(int x) : val(x), next(NULL) {}
 * };
 */
class Solution {
public:
    vector<ListNode*> splitListToParts(ListNode* root, int k) {
        vector<ListNode*> ret(k, NULL);
        if(root == NULL)
        {
            return ret;
        }
        
        int len = 0;
        ListNode* current = root;
        while(current != NULL)
        {
            len++;
            current = current->next;
        }
        
        int width = len / k;
        int remain = len % k;
        current = root;
        ListNode* prev = NULL;
        for(int i = 0; i < k; i++, remain--)
        {
            ret[i] = current;
            int fullWidth = width + (remain > 0);
            for(int j = 0; j < fullWidth; j++)
            {
                prev = current;
                current = current->next;
            }
            if(prev != NULL)
            {
                prev->next = NULL;
            }
        }
        
        return ret;
    }
};
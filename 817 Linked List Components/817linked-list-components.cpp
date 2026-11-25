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
    int numComponents(ListNode* head, vector<int>& G) {
        if(head == NULL)
        {
            return 0;
        }
        
        set<int> hash(G.begin(), G.end());
        int cnt = 0;
        ListNode* current = head;
        while(current != NULL)
        {
            if(hash.count(current->val) && (current->next == NULL || !hash.count(current->next->val)) ) 
            {
                cnt++;
            }
            current = current->next;
        }
        
        return cnt;
    }
};
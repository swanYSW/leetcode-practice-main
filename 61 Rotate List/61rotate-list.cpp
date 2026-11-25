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
    ListNode* rotateRight(ListNode* head, int k) {
        if(head == NULL || head->next == NULL)
        {
            return head;
        }
        
        ListNode* current = head;
        int len = 1;
        while(current->next != NULL)
        {
            len++;
            current = current->next;
        }
        
        current->next = head;
        int step = len - k % len;
        while(step-- > 0)
        {
            current = current->next;
        }
        
        ListNode* tem = current->next;
        current->next = NULL;
        return tem;
    }
};
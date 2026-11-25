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
    ListNode* partition(ListNode* head, int x) {
        if(head == NULL || head->next == NULL)
        {
            return head;
        }
        
        ListNode* small = new ListNode(0);
        ListNode* smallLast = small;
        ListNode* large = new ListNode(0);
        ListNode* largeLast = large;
        ListNode* current = head;
        while(current != NULL)
        {
            ListNode* tem = current;
            current = current->next;
            tem->next = NULL;
            if(tem->val < x)
            {
                smallLast->next = tem;
                smallLast = smallLast->next;
            }
            else
            {
                largeLast->next = tem;
                largeLast = largeLast->next;
            }
        }
        smallLast->next = large->next;
        return small->next;
    }
};
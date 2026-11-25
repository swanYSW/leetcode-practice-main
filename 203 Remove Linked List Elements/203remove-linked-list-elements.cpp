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
    ListNode* removeElements(ListNode* head, int val) {
        if (head == NULL)
        {
            return NULL;
        }
        
        ListNode* first = new ListNode(0);
        first->next = head;
        ListNode* prev = first;
        ListNode* current = head;
        while(current != NULL)
        {
            if (current->val == val)
            {
                ListNode* tem = current;
                current = current->next;
                prev->next = current;
                delete tem;
            }
            else
            {
                prev = current;
                current = current->next;
            }
        }
        
        return first->next;
    }
};
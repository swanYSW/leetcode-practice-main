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
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        if(head == NULL)
        {
            return NULL;
        }
        
        ListNode* first = new ListNode(0);
        first->next = head;
        ListNode* p = first;
        ListNode* q = first;
        while(n-- > 0)
        {
            q = q->next;
        }
        
        while(q->next != NULL)
        {
            q = q->next;
            p = p->next;
        }
        
        ListNode* tem = p->next;
        p->next = tem->next;
        delete tem;
        
        return first->next;
    }
};
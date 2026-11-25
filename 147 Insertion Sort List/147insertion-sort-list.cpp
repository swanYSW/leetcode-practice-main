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
    // ATTENTION element might insert before head, so current = head won't work
    // use INT_MIN as first
    ListNode* insertionSortList(ListNode* head) {
        if(head == NULL)
        {
            return NULL;
        }
        
        ListNode* first = new ListNode(INT_MIN);
        first->next = head;
        ListNode* end = head;

        while(end->next != NULL)
        {
            ListNode* p = first;
            //ListNode* q = head;
            // ATTENTION element might insert before head, so this wont work
            ListNode* q = first->next;
            ListNode* tem = end->next;
            if(tem->val >= end->val)
            {
                end = end->next;
            }
            else
            {
                while(p != end)
                {
                    if(tem->val >= p->val && tem->val <= q->val)
                    {
                        end->next = tem->next;
                        tem->next = NULL;
                        tem->next = q;
                        p->next = tem;
                        break;
                    }
                    else
                    {
                        p = q;
                        q = q->next;
                    }
                } 
            }
        }
        
        return first->next;
    }
};
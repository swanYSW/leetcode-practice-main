/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
class Solution {
public:
    // TWO WAY: in place or allocate new list
    ListNode* oddEvenList(ListNode* head) {
        if(head == NULL || head->next == NULL)
        {
            return head;
        }

        ListNode* odd = head;
        ListNode* even = head->next;
        ListNode* p = odd;
        ListNode* q = even;
        while(p != NULL && q != NULL)
        {
            p->next = q->next;
            p = p->next;
            if(p != NULL)
            {
                q->next = p->next;
                q = q->next;
            }
        }

        p = odd;
        while(p->next != NULL)
        {
            p = p->next;
        }
        p->next = even;
        return odd;
    }
};
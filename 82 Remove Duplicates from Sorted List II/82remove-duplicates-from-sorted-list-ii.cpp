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
    ListNode* deleteDuplicates(ListNode* head) {
        if(head == NULL || head->next == NULL)
        {
            return head;
        }
        
        ListNode* first = new ListNode(0);
        first->next = head;
        ListNode* prev = first;
        ListNode* p = first->next;
        while(p != NULL)
        {
            ListNode* q = p;
            while(q != NULL && q->val == p->val)
            {
                q = q->next;
            }
            if(p->next == q)
            {
                prev = p;
                p = q;
            }
            else
            {
                prev->next = q;
                while(p != q)
                {
                    ListNode* tem = p;
                    p = p->next;
                    delete tem;
                }
            }
        }
        return first->next;
    }
};
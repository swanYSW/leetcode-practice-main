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
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        ListNode* first = new ListNode(0);
        ListNode* last = first;
        int carry = 0;
        while(l1 != NULL || l2 != NULL)
        {
            int val1 = (l1 != NULL ? l1->val : 0);
            int val2 = (l2 != NULL ? l2->val : 0);
            int total = val1 + val2 + carry;
            ListNode* newNode = new ListNode(total % 10);
            carry = total / 10;
            last->next = newNode;
            last = last->next;
            if(l1 != NULL)
            {
                l1 = l1->next;
            }
            if(l2 != NULL)
            {
                l2 = l2->next;
            }
        }
        if(carry)
        {
            last->next = new ListNode(carry);
        }
        
        return first->next;
    }
};
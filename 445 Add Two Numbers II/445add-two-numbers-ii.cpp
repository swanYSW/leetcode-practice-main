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
        if(l1 == NULL)
        {
            return l2;
        }
        if(l2 == NULL)
        {
            return l1;
        }
        stack<int> sta1;
        stack<int> sta2;
        while(l1 != NULL)
        {
            sta1.push(l1->val);
            l1 = l1->next;
        }
        while(l2 != NULL)
        {
            sta2.push(l2->val);
            l2 = l2->next;
        }
        
        int carry = 0;
        ListNode* first = NULL;
        while(!sta1.empty() || !sta2.empty())
        {
            int total = carry;
            if(!sta1.empty())
            {
                total += sta1.top();
                sta1.pop();
            }
            if(!sta2.empty())
            {
                total += sta2.top();
                sta2.pop();
            }
            ListNode* tem = new ListNode(total % 10);
            carry = total / 10;
            tem->next = first;
            first = tem;
        }
        if(carry)
        {
            ListNode* tem = new ListNode(carry);
            tem->next = first;
            first = tem;
        }
        
        return first;
    }
};
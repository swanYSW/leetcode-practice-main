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
    bool isPal(ListNode*& left, ListNode* right)
    {
        if(right == NULL)
        {
            return true;
        }
        
        bool tem = isPal(left, right->next);
        if(!tem)
        {
            return false;
        }
        if(left->val != right->val)
        {
            return false;
        }
        left = left->next;
        return true;
    }
    bool isPalindrome(ListNode* head) {
        if(head == NULL)
        {
            return true;
        }
        
        return isPal(head,head);
    }
};
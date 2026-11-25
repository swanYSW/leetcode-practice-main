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
    // return true if done reverse node
    // palindrome question is comparing from entire list left to right, we can only do half in this question
    bool traverse(ListNode*& left, ListNode* right)
    {
        if(right == NULL)
        {
            return false;
        }
        
        if(traverse(left,right->next))
        {
            return true;
        }
        
        if(left == right || left->next == right)
        {
            right->next = NULL;
            return true;
        }
        
        ListNode* tem = left->next;
        left->next = right;
        right->next = tem;
        left = tem;
        return false;
    }
    void reorderList(ListNode* head) {
        if(head == NULL || head->next == NULL)
        {
            return ;
        }

        traverse(head,head);
    }
};
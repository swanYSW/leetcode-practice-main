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
    int findLen(ListNode* head)
    {
        int len = 0;
        while(head != NULL)
        {
            head = head->next;
            len++;
        }
        
        return len;
    }
    ListNode *getIntersectionNode(ListNode *headA, ListNode *headB) {
        if (headA == NULL || headB == NULL)
        {
            return NULL;
        }
        
        int len1 = findLen(headA);
        int len2 = findLen(headB);
        int diff = abs(len1 - len2);
        ListNode* slow = len1 > len2 ? headB : headA;
        ListNode* fast = len1 > len2 ? headA: headB;
        while(diff-- > 0)
        {
            fast = fast->next;
        }
        
        while(fast != NULL)
        {
            if(slow == fast)
            {
                return slow;
            }
            slow = slow->next;
            fast = fast->next;
        }
        
        return NULL;
    }
};
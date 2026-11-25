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
    ListNode* reverseBetween(ListNode* head, int m, int n) 
    {
        if(head == NULL || head->next == NULL)
        {
            return head;
        }

        ListNode* first = new ListNode(0);
        first->next = head;
        ListNode* current = first;
        int step = m-1;
        while(step-- > 0)
        {
            current = current->next;
        }

        ListNode* preStart = current;
        current = current->next;
        ListNode* start = current;
        step = n-m;
        while(step-- > 0)
        {
            current = current->next;
        }
        ListNode* end = current;
        current = current->next;
        ListNode* postEnd = current;
        ListNode* newHead = reverseList(start, end);
        ListNode* newEnd = start;
        preStart->next = newHead;
        newEnd->next = postEnd;
        return first->next;
    }


    ListNode* reverseList(ListNode* head, ListNode* end)
    {
        ListNode* piv = end->next;
        if(head == piv || head->next == piv)
        {
            return head;
        }

        ListNode* newHead = reverseList(head->next, end);
        head->next->next = head;
        head->next = NULL;
        return newHead;
    }
};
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
    void reverseList(ListNode* head, ListNode* end, ListNode*& newHead, ListNode*& newEnd)
    {
        ListNode* current = head;
        ListNode* prev = NULL;
        // CAUTION: use end->next as termination will not work as end will change as iterate!!!
        // end->next point to previous element
        ListNode* sentienal = end->next;
        while(current != sentienal)
        {
            ListNode* tem = current->next;
            current->next = prev;
            prev = current;
            current = tem;
        }
        newHead = prev;
        newEnd = head;
    }
    ListNode* reverseKGroup(ListNode* head, int k) {
        if(head == NULL || head->next == NULL)
        {
            return head;
        }
        
        ListNode* first = new ListNode(0);
        first->next = head;
        ListNode* prev = first;
        ListNode* current = first->next;
        while(current != NULL)
        {
            int step = k;
            ListNode* start = current;
            ListNode* preStart = prev;
            while(step-- > 0)
            {
                if(current == NULL)
                {
                    return first->next;
                }
                prev = current;
                current = current->next;
            }
            
            ListNode* newStart = NULL;
            ListNode* newEnd = NULL;
            reverseList(start, prev, newStart, newEnd);
            preStart->next = newStart;
            newEnd->next = current;
            prev = newEnd;
        }
        
        return first->next;
    }
};
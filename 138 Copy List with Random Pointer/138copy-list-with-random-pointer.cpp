/**
 * Definition for singly-linked list with a random pointer.
 * struct RandomListNode {
 *     int label;
 *     RandomListNode *next, *random;
 *     RandomListNode(int x) : label(x), next(NULL), random(NULL) {}
 * };
 */
class Solution {
public:
    // can use one hashmap to work as well
    RandomListNode *copyRandomList(RandomListNode *head) {
        if(head == NULL)
        {
            return NULL;
        }
        
        RandomListNode* current = head;
        RandomListNode* secondFirst = new RandomListNode(0);
        RandomListNode* last = secondFirst;
        while(current != NULL)
        {
            last->next = new RandomListNode(current->label);
            last = last->next;
            current = current->next;
        }
        
        RandomListNode* p = head;
        RandomListNode* q = secondFirst->next;
        while(p != NULL)
        {
            RandomListNode* tem = p->next;
            p->next = q;
            p = tem;
            tem = q->next;
            q->next = p;
            q = tem;
        }
        
        p = head;
        while(p != NULL)
        {
            if(p->random != NULL)
            {
               p->next->random = p->random->next; 
            }
            p = p->next->next;
        }
        
        p = head;
        q = secondFirst->next;
        while(p != NULL)
        {
            p->next = q->next;
            p = p->next;
            if(p != NULL)
            {
                q->next = p->next;
                q = q->next;
            }
        }
        
        return secondFirst->next;
    }
};
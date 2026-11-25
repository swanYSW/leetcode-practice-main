/*
// Definition for a Node.
class Node {
public:
    int val;
    Node* prev;
    Node* next;
    Node* child;

    Node() {}

    Node(int _val, Node* _prev, Node* _next, Node* _child) {
        val = _val;
        prev = _prev;
        next = _next;
        child = _child;
    }
};
*/
// two way: recursive and iterative
class Solution {
public:
    Node* flatten2(Node* head)
    {
        if(head == NULL)
        {
            return NULL;
        }
        
        Node* current = head;
        while(current != NULL)
        {
            if(current->child != NULL)
            {
                Node* tem = current->next;
                Node* last = current->child;
                current->child = NULL;
                current->next = last;
                last->prev = current;
                while(last->next != NULL)
                {
                    last = last->next;
                }
                
                last->next = tem;
                if(tem != NULL)
                {
                    tem->prev = last;
                }
            }
            current = current->next;
        }
        
        return head;
    }
    
    Node* flatten(Node* head) {
        if(head == NULL)
        {
            return NULL;
        }

        Node* end = NULL;
        return traverse(head, end);
    }

    Node* traverse(Node* head, Node*& end)
    {
        if(head == NULL)
        {
            return NULL;
        }

        Node* current = head;
        while(current != NULL)
        {
            end = current;
            if(current->child != NULL)
            {
                Node* newEnd = NULL;
                Node* newHead = traverse(current->child, newEnd);
                current->child = NULL;
                Node* tem = current->next;
                current->next = newHead;
                newHead->prev = current;
                newEnd->next = tem;
                if(tem != NULL)
                {
                    tem->prev = newEnd;
                }

                current = tem;
                end = newEnd;
            }
            else
            {
                current = current->next;
            }
        }

        return head;
    }
};
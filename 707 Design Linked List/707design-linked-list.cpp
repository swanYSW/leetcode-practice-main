// Always careful of len and last case
class Node {
  public:
    Node(int num) : val(num), next(NULL) {}
    int val;
    Node* next;
};
class MyLinkedList {
private:
    Node* first;
    Node* last;
    int len;
    Node* getNode(int idx)
    {
        Node* current = first;
        while(idx-- >= 0)
        {
            current = current->next;
        }
        
        return current; 
    }
public:
    /** Initialize your data structure here. */
    MyLinkedList() {
        first = new Node(0);
        last = first;
        len = 0;
    }
    
    /** Get the value of the index-th node in the linked list. If the index is invalid, return -1. */
    int get(int index) {
        if(index >= len)
        {
            return -1;
        }
        Node* current = getNode(index);
        return current->val;
    }
    
    /** Add a node of value val before the first element of the linked list. After the insertion, the new node will be the first node of the linked list. */
    void addAtHead(int val) {
        Node* tem = new Node(val);
        tem->next = first->next;
        first->next = tem;
        // CAUTION
        if(len == 0)
        {
            last = last->next;
        }
        len++;
    }
    
    /** Append a node of value val to the last element of the linked list. */
    void addAtTail(int val) {
        last->next = new Node(val);
        last = last->next;
        len++;
    }
    
    /** Add a node of value val before the index-th node in the linked list. If index equals to the length of linked list, the node will be appended to the end of linked list. If index is greater than the length, the node will not be inserted. */
    void addAtIndex(int index, int val) {
        if(index > len)
        {
            return ;
        }
        else if(index == len)
        {
            last->next = new Node(val);
            last = last->next;    
        }
        else
        {
            Node* current = getNode(index-1);
            Node* tem = new Node(val);
            tem->next = current->next;
            current->next = tem;
        }
        len++;
    }
    
    /** Delete the index-th node in the linked list, if the index is valid. */
    void deleteAtIndex(int index) {
        if(index >= len)
        {
            return ;
        }
        
        Node* current = getNode(index-1);
        Node* tem = current->next;
        current->next = tem->next;
        delete tem;
        if(index == len - 1)
        {
            last = current;
        }
        len--;
    }
};

/**
 * Your MyLinkedList object will be instantiated and called as such:
 * MyLinkedList obj = new MyLinkedList();
 * int param_1 = obj.get(index);
 * obj.addAtHead(val);
 * obj.addAtTail(val);
 * obj.addAtIndex(index,val);
 * obj.deleteAtIndex(index);
 */
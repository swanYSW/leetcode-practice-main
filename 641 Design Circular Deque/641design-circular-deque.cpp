class MyCircularDeque {
public:
    vector<int> vec;
    int last;
    int first;
    int capacity;
    int full;
    MyCircularDeque(int k) {
        vec = vector<int>(k);    
        last = -1;
        first = -1;  
        capacity = 0;
        full = k;
    }
    
    bool insertFront(int value) {
        if(capacity == full)
        {
            return false;
        }
        else if(capacity == 0)
        {
            vec[++first] = value;
            last = first;
        }
        else
        {
            int idx = (first - 1 + full) % full;
            vec[idx] = value;
            first = idx;
        }
        capacity++;
        return true;
    }
    
    bool insertLast(int value) {
        if(capacity == full)
        {
            return false;
        }
        else if(capacity == 0)
        {
            vec[++first] = value;
            last = first;
        }
        else
        {
            int idx = (last + 1) % full;
            vec[idx] = value;
            last = idx;
        }
        capacity++;
        return true;
    }
    
    bool deleteFront() {
        if(capacity == 0)
        {
            return false;
        }
        else if(capacity == 1)
        {
            first = -1;
            last = -1;
        }
        else
        {
            int idx = (first + 1) % full;
            first = idx;
        }
        capacity--;
        return true;
    }
    
    bool deleteLast() {
        if(capacity == 0)
        {
            return false;
        }
        else if(capacity == 1)
        {
            first = -1;
            last = -1;
        }
        else
        {
            int idx = (last - 1 + full) % full;
            last = idx;
        }
        capacity--;
        return true;
    }
    
    int getFront() {
        if(isEmpty())
        {
            return -1;
        }
        return vec[first];
    }
    
    int getRear() {
        if(isEmpty())
        {
            return -1;
        }
        return vec[last];
    }
    
    bool isEmpty() {
        return capacity == 0;
    }
    
    bool isFull() {
        return capacity == full;
    }
};

/**
 * Your MyCircularDeque object will be instantiated and called as such:
 * MyCircularDeque* obj = new MyCircularDeque(k);
 * bool param_1 = obj->insertFront(value);
 * bool param_2 = obj->insertLast(value);
 * bool param_3 = obj->deleteFront();
 * bool param_4 = obj->deleteLast();
 * int param_5 = obj->getFront();
 * int param_6 = obj->getRear();
 * bool param_7 = obj->isEmpty();
 * bool param_8 = obj->isFull();
 */
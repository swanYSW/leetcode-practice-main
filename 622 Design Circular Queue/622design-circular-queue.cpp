class MyCircularQueue {
public:
    vector<int> vec;
    int first;
    int last;
    int len;
    int maxSize;
    /** Initialize your data structure here. Set the size of the queue to be k. */
    MyCircularQueue(int k) {
        vec = vector<int>(k);
        first = -1;
        last = -1;
        len = 0;
        maxSize = k;
    }
    
    /** Insert an element into the circular queue. Return true if the operation is successful. */
    bool enQueue(int value) {
        if(len == maxSize)
        {
            return false;
        }
        
        last = (last + 1) % maxSize;
        vec[last] = value;
        if(len == 0)
        {
            first = last;
        }
        len++;
        return true;
    }
    
    /** Delete an element from the circular queue. Return true if the operation is successful. */
    bool deQueue() {
        if(len == 0)
        {
            return false;
        }
        
        first = (first + 1) % maxSize;
        if(len == 1)
        {
            // or let both first and last = -1
            //last = first;
            last = first = -1;
        }
        len--;
        return true;
    }
    
    /** Get the front item from the queue. */
    int Front() {
        if(len == 0)
        {
            return -1;
        }
        
        return vec[first];
    }
    
    /** Get the last item from the queue. */
    int Rear() {
        if(len == 0)
        {
            return -1;
        }
        
        return vec[last];
    }
    
    /** Checks whether the circular queue is empty or not. */
    bool isEmpty() {
        return len == 0;
    }
    
    /** Checks whether the circular queue is full or not. */
    bool isFull() {
        return len == maxSize;
    }
};

/**
 * Your MyCircularQueue object will be instantiated and called as such:
 * MyCircularQueue obj = new MyCircularQueue(k);
 * bool param_1 = obj.enQueue(value);
 * bool param_2 = obj.deQueue();
 * int param_3 = obj.Front();
 * int param_4 = obj.Rear();
 * bool param_5 = obj.isEmpty();
 * bool param_6 = obj.isFull();
 */
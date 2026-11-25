class MyQueue {
public:
    stack<int> sta1;
    stack<int> sta2;
    /** Initialize your data structure here. */
    MyQueue() {

    }
    
    void adjust()
    {
        if(sta2.empty())
        {
            while(!sta1.empty())
            {
                int top = sta1.top();
                sta1.pop();
                sta2.push(top);
            }
        }
    }
    
    /** Push element x to the back of queue. */
    void push(int x) {
        sta1.push(x);
    }
    
    /** Removes the element from in front of queue and returns that element. */
    int pop() {

        adjust();
        int top = sta2.top();
        sta2.pop();
        return top;
    }
    
    /** Get the front element. */
    int peek() {
        adjust();
        return sta2.top();
    }
    
    /** Returns whether the queue is empty. */
    bool empty() {
        return sta1.empty() && sta2.empty();
    }
};

/**
 * Your MyQueue object will be instantiated and called as such:
 * MyQueue obj = new MyQueue();
 * obj.push(x);
 * int param_2 = obj.pop();
 * int param_3 = obj.peek();
 * bool param_4 = obj.empty();
 */
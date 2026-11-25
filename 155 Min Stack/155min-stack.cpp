class MinStack {
public:
    /** initialize your data structure here. */
    stack<int> sta;
    stack<int> minSta;
    
    MinStack() {
        
    }
    
    void push(int x) {
        sta.push(x);
        if(minSta.empty() || minSta.top() >= x){
            minSta.push(x);
        }
    }
    
    void pop() {
        if (sta.empty())
        {
            return ;
        }
        
        int top = sta.top();
        sta.pop();
        if(top == minSta.top())
        {
            minSta.pop();
        }
    }
    
    int top() {
        if(sta.empty())
        {
            return -1;
        }
        
        return sta.top();
    }
    
    int getMin() {
        if(sta.empty())
        {
            return -1;
        }
        
        return minSta.top();
    }
};

/**
 * Your MinStack object will be instantiated and called as such:
 * MinStack obj = new MinStack();
 * obj.push(x);
 * obj.pop();
 * int param_3 = obj.top();
 * int param_4 = obj.getMin();
 */
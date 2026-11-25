class RLEIterator {
public:
    int current;
    vector<int> vec;
    int len;
    RLEIterator(vector<int>& encoding) {
        vec = encoding;
        current = 0;
        len = encoding.size();
    }
    
    int next(int n) {
        if(n <= 0)
        {
            return -1;
        }

        while(current < len && n > vec[current])
        {
            n -= vec[current];
            current += 2;
        }
        if(current >= len)
        {
            return -1;
        }

        vec[current] -= n;
        return vec[current + 1];
    }
};

/**
 * Your RLEIterator object will be instantiated and called as such:
 * RLEIterator* obj = new RLEIterator(encoding);
 * int param_1 = obj->next(n);
 */
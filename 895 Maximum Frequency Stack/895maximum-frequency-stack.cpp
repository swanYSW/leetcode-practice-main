// Compare with bloomberg top k streaming
class FreqStack {
public:
    map<int,int> freqHash; // val -> freq
    map<int,vector<int>> hash; // freq -> val
    FreqStack() {
        
    }
    
    void push(int x) {
        freqHash[x]++;
        int freq = freqHash[x];
        hash[freq].push_back(x);
    }
    
    int pop() {
        if(hash.empty())
        {
            return -1;
        }
        
        auto iter = --hash.end();
        int freq = iter->first;
        int val = iter->second.back();
        hash[freq].pop_back();
        if(hash[freq].empty())
        {
            hash.erase(freq);
        }
        
        freqHash[val]--;
        return val;
    }
};

/**
 * Your FreqStack object will be instantiated and called as such:
 * FreqStack obj = new FreqStack();
 * obj.push(x);
 * int param_2 = obj.pop();
 */
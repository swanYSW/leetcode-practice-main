typedef pair<int,int> Pair;
class LFUCache {
public:
    int maxLen;
    map<int, Pair> hash;
    map<int, list<int>> freq;
    map<int, list<int>::iterator> iterHash;
    int minFreq;
    LFUCache(int capacity) {
        maxLen = capacity;
        minFreq = 0;
    }
    
    void touch(int key, int newVal)
    {
        Pair item = hash[key];
        int oldFreq = item.second;
        hash[key].first = newVal;
        list<int>::iterator iter = iterHash[key];
        freq[oldFreq].erase(iter);
        if(freq[oldFreq].empty())
        {
            freq.erase(oldFreq);
        }
        hash[key].second++;
        freq[oldFreq+1].push_back(key);
        iterHash[key] = --freq[oldFreq+1].end();
        if(!freq.count(minFreq) || freq[minFreq].empty())
        {
            minFreq++;
        }
    }
    
    int get(int key) {
        if(!hash.count(key))
        {
            return -1;
        }
        
        Pair item  = hash[key];
        int val = item.first;
        touch(key, val);
        return val;
    }
    
    void put(int key, int value) {
        if(maxLen <= 0)
        {
            return ;
        }
        
        if(hash.count(key))
        {
            touch(key, value);
            return ;
        }
        else
        {
            // need to add 
            if(iterHash.size() == maxLen)
            {
                // need to evict
                int minKey = freq[minFreq].front();
                hash.erase(minKey);
                iterHash.erase(minKey);
                freq[minFreq].pop_front();
            }
            hash[key] = Pair(value, 1);
            freq[1].push_back(key);
            iterHash[key] = --freq[1].end();
            minFreq = 1;
        }
    }
};

/**
 * Your LFUCache object will be instantiated and called as such:
 * LFUCache obj = new LFUCache(capacity);
 * int param_1 = obj.get(key);
 * obj.put(key,value);
 */
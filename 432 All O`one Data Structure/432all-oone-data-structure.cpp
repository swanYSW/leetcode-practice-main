class AllOne {
public:
    map<string, int> freqHash; // key -> freq
    map<int, list<string>> hash; // freq -> list of key
    map<string, list<string>::iterator> iterHash; // key -> list iterator
    int minFreq;
    int maxFreq;
    /** Initialize your data structure here. */
    AllOne() {
        minFreq = 0;
        maxFreq = 0;
    }
    
    /** Inserts a new key <Key> with value 1. Or increments an existing key by 1. */
    void inc(string key) {
        if(freqHash.count(key))
        {
            int oldFreq = freqHash[key];
            auto iter = iterHash[key];
            hash[oldFreq].erase(iter);
            if(hash[oldFreq].empty())
            {
                hash.erase(oldFreq);
            }
        }
        freqHash[key]++;
        int newFreq = freqHash[key];
        hash[newFreq].push_back(key);
        iterHash[key] = --hash[newFreq].end();
        maxFreq = max(maxFreq, newFreq);
    }
    
    /** Decrements an existing key by 1. If Key's value is 1, remove it from the data structure. */
    void dec(string key) {
        if(freqHash.count(key))
        {
            int oldFreq = freqHash[key];
            auto iter = iterHash[key];
            hash[oldFreq].erase(iter);
            if(hash[oldFreq].empty())
            {
                hash.erase(oldFreq);
            }
            
            freqHash[key]--;
            if(freqHash[key] == 0)
            {
                freqHash.erase(key);
                iterHash.erase(key);
            }
            else
            {
                int newFreq = freqHash[key];
                hash[newFreq].push_back(key);
                iterHash[key] = --hash[newFreq].end();  
            }
            
            if(hash[maxFreq].empty())
            {
                maxFreq--;
            }
        }
    }
    
    /** Returns one of the keys with maximal value. */
    string getMaxKey() {
        if(hash.empty())
        {
            return "";
        }
        list<string> vec = hash[maxFreq];
        if(vec.empty())
        {
            return "";
        }
        
        return vec.front();
    }
    
    /** Returns one of the keys with Minimal value. */
    string getMinKey() {
        if(hash.empty())
        {
            return "";
        }
        list<string> vec = hash.begin()->second;
        if(vec.empty())
        {
            return "";
        }
        
        return vec.front();
    }
};
/**
 * Your AllOne object will be instantiated and called as such:
 * AllOne obj = new AllOne();
 * obj.inc(key);
 * obj.dec(key);
 * string param_3 = obj.getMaxKey();
 * string param_4 = obj.getMinKey();
 */
// USE reference
// Load Factor https://leetcode.com/problems/design-hashmap/discuss/638205/C%2B%2B-Standard-HashMap-Implementation-with-Chaining-and-Rehashing
typedef pair<int,int> Pair;
class MyHashMap {
public:
    vector<list<Pair>> hash;
    /** Initialize your data structure here. */
    MyHashMap() {
        hash = vector<list<Pair>>(1001, list<Pair>());
    }
    
    /** value will always be non-negative. */
    void put(int key, int value) {
        int idx = key / 1001;
        list<Pair>& tem = hash[idx];
        for(Pair& item : tem)
        {
            if(item.first == key)
            {
                item.second = value;
                return ;
            }
        }
        
        hash[idx].push_back(Pair(key,value));
    }
    
    /** Returns the value to which the specified key is mapped, or -1 if this map contains no mapping for the key */
    int get(int key) {
        int idx = key / 1001;
        list<Pair> tem = hash[idx];
        for(Pair item : tem)
        {
            if(item.first == key)
            {
                return item.second;
            }
        }
        
        return -1;
    }
    
    /** Removes the mapping of the specified value key if this map contains a mapping for the key */
    void remove(int key) {
        int idx = key / 1001;
        list<Pair>& tem = hash[idx];
        for(list<Pair>::iterator iter = tem.begin(); iter != tem.end(); iter++)
        {
            if(iter->first == key)
            {
                tem.erase(iter);
                return ;
            }
        }
    }
};

typedef pair<int,int> Pair;
class Hashmap {
public:    
    vector<list<Pair>> vec;
    int total;
    
    Hashmap()
    {
        total = 0;
        vec = vector<list<Pair>>(5, list<Pair>());
    }
    
    void put(int key, int val)
    {
        double currentFactor = (double)total / (int)vec.size();
        if(currentFactor > 0.5)
        {
            grow();
        }
        
        int idx = key % (int)vec.size();
        for(Pair& item : vec[idx])
        {
            if(item.first == key)
            {
                item.second = val;
                return ;
            }
        }
        
        // otherwise adding new value
        vec[idx].push_back(Pair(key, val));
        total++;
    }
    
    int get(int key)
    {        
        int idx = key % (int)vec.size();
        for(Pair item : vec[idx])
        {
            if(item.first == key)
            {
                return item.second;
            }
        }
        
        return -1;
    }
    
    void remove(int key)
    {
        int idx = key % (int)vec.size();
        for(auto iter = vec[idx].begin(); iter != vec[idx].end(); iter++)
        {
            if(iter->first == key)
            {
                vec[idx].erase(iter);
                total--;
                return ;
            }
        }
    }
    
    void grow()
    {
        vector<list<Pair>> hold = vec;
        vec.clear();
        vec.resize(2 * (int)hold.size(), list<Pair>());
        total = 0;
        for(list<Pair> li : hold)
        {
            for(Pair item : li)
            {
                put(item.first, item.second);
            }
        }
        
    }
    
    void print()
    {
        for(list<Pair> li : vec)
        {
            for(Pair item : li)
            {
                cout << item.first << ' ' << item.second << ' ' << endl;
            }
        }
        cout << endl;
    }
};

/**
 * Your MyHashMap object will be instantiated and called as such:
 * MyHashMap obj = new MyHashMap();
 * obj.put(key,value);
 * int param_2 = obj.get(key);
 * obj.remove(key);
 */
class RandomizedCollection {
public:
    map<int,set<int>> hash;
    vector<int> vec;
    /** Initialize your data structure here. */
    RandomizedCollection() {
        
    }
    
    /** Inserts a value to the collection. Returns true if the collection did not already contain the specified element. */
    bool insert(int val) {
        bool include = hash.count(val);
        vec.push_back(val);
        hash[val].insert(vec.size()-1);
        return include;
    }
    
    /** Removes a value from the collection. Returns true if the collection contained the specified element. */
    bool remove(int val) {
        if(!hash.count(val) || hash[val].empty())
        {
            return false;
        }
        
        set<int> items = hash[val];
        int idx = *items.begin();
        if(idx == vec.size() - 1 || vec.size() == 1)
        {
            vec.pop_back();
            hash[val].erase(idx);
            // CAUTION
            //if(hash[val].size() == 0)
            //{
            //    hash.erase(val);
            //}
        }
        else
        {
            int last = vec.back();
            int lastIdx = vec.size() - 1;
            vec[idx] = last;
            vec.pop_back();
            hash[val].erase(idx);
            //if(hash[val].size() == 0)
            //{
            //    hash.erase(val);
            //}
            hash[last].erase(lastIdx);
            hash[last].insert(idx);
        }
        return true;
    }
    
    /** Get a random element from the collection. */
    int getRandom() {
        int idx = rand() % vec.size();
        return vec[idx];
    }
};

/**
 * Your RandomizedCollection object will be instantiated and called as such:
 * RandomizedCollection obj = new RandomizedCollection();
 * bool param_1 = obj.insert(val);
 * bool param_2 = obj.remove(val);
 * int param_3 = obj.getRandom();
 */
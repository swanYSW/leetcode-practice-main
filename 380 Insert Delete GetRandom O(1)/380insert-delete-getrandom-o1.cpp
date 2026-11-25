class RandomizedSet {
public:
    // EXTREMELY carefully about the remove case when there is only one element left and need to remove
    vector<int> vec;
    map<int,int> hash;
    /** Initialize your data structure here. */
    RandomizedSet() {

    }

    /** Inserts a value to the set. Returns true if the set did not already contain the specified element. */
    bool insert(int val) {
        if(hash.count(val))
        {
            return false;
        }
        
        vec.push_back(val);
        hash.insert(make_pair(val, vec.size()-1));
        return true;
    }
    
    /** Removes a value from the set. Returns true if the set contained the specified element. */
    bool remove(int val) {
        if(!hash.count(val))
        {
            return false;
        }
        
        int n = vec.size();
        int idx = hash[val];
        if(idx == n-1)
        {
            vec.pop_back();
            hash.erase(val);
        }
        else
        {
            int last = vec.back();
            int lastIdx = vec.size() - 1;
            vec[idx] = last;
            vec.pop_back();
            hash.erase(val);
            hash[last] = idx;
        }
        return true;
    }
    
    /** Get a random element from the set. */
    int getRandom() {
        int n = vec.size();
        int idx = rand() % n;
        return vec[idx];
    }
};

/**
 * Your RandomizedSet object will be instantiated and called as such:
 * RandomizedSet obj = new RandomizedSet();
 * bool param_1 = obj.insert(val);
 * bool param_2 = obj.remove(val);
 * int param_3 = obj.getRandom();
 */
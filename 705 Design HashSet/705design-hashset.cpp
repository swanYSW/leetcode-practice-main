// CAUTION: need to use reference
class MyHashSet {
public:
    vector<vector<bool>> vec;
    /** Initialize your data structure here. */
    MyHashSet() {
        vec = vector<vector<bool>>(1001, vector<bool>());
    }
    
    void add(int key) {
        int idx = key / 1001;
        int pos = key % 1001;
        vector<bool>& tem = vec[idx];
        if(tem.size() < pos+1)
        {
            tem.resize(pos+1);
        }
        tem[pos] = true;
    }
    
    void remove(int key) {
        int idx = key / 1001;
        int pos = key % 1001;
        // USE REFERENCE
        vector<bool>& tem = vec[idx];
        if(tem.size() >= pos+1)
        {
            tem[pos] = false;
        }
    }
    
    /** Returns true if this set contains the specified element */
    bool contains(int key) {
        int idx = key / 1001;
        int pos = key % 1001;
        vector<bool> tem = vec[idx];
        return tem.size() >= pos+1 && tem[pos] == true;
    }
};

/**
 * Your MyHashSet object will be instantiated and called as such:
 * MyHashSet obj = new MyHashSet();
 * obj.add(key);
 * obj.remove(key);
 * bool param_3 = obj.contains(key);
 */
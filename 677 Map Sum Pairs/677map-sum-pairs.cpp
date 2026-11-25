class MapSum {
public:
    map<string,int> hash;
    /** Initialize your data structure here. */
    MapSum() {
        
    }
    
    void insert(string key, int val) {
        hash[key] = val;
    }
    
    int sum(string prefix) {
        int n = prefix.size();
        auto iter = hash.lower_bound(prefix);
        int total = 0;
        while(iter != hash.end())
        {
            string tem = iter->first;
            if(tem.substr(0,n) == prefix)
            {
                total += iter->second;
            }
            else 
            {
                break;
            }
            iter++;
        }
        
        return total;
    }
};

/**
 * Your MapSum object will be instantiated and called as such:
 * MapSum obj = new MapSum();
 * obj.insert(key,val);
 * int param_2 = obj.sum(prefix);
 */
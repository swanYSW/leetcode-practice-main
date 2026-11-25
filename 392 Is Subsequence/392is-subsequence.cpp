class Solution {
public:
    bool isSubsequence(string s, string t) {
        if(s.empty())
        {
            return true;
        }
        
        int m = s.size();
        int n = t.size();
        map<int,vector<int>> hash;
        for(int i = 0; i < n; i++)
        {
            hash[t[i]].push_back(i);
        }
        
        int idx = -1;
        for(int i = 0; i < m; i++)
        {
            if(!hash.count(s[i]))
            {
                return false;
            }
            
            vector<int> vec = hash[s[i]];
            auto iter = upper_bound(vec.begin(), vec.end(), idx);
            if(iter == vec.end())
            {
                return false;
            }
            idx = *iter;
        }
        
        return true;
    }
};
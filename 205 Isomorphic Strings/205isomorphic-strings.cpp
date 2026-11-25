class Solution {
public:
    bool isIsomorphic(string s, string t) {
        int m = s.size();
        int n = t.size();
        if(m != n)
        {
            return false;
        }
        
        map<char,char> hash;
        set<char> result;
        for(int i = 0; i < n; i++)
        {
            if(hash.count(s[i]))
            {
                if(hash[s[i]] != t[i])
                {
                    return false;
                }
            }
            else
            {
                if(result.count(t[i]))
                {
                    return false;
                }
                
                hash.insert(make_pair(s[i],t[i]));
                result.insert(t[i]);
            }
        }
        
        return true;
    }
};
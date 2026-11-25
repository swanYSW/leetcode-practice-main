class Solution {
public:
    char findTheDifference(string s, string t) {
        char ret = 0;
        if(t.empty())
        {
            return ret;
        }
        
        int m = s.size();
        int n = t.size();
        for(int i = 0; i < m; i++)
        {
            ret ^= s[i];
        }
        
        for(int i = 0; i < n; i++)
        {
            ret ^= t[i];
        }
        
        return ret;
    }
};
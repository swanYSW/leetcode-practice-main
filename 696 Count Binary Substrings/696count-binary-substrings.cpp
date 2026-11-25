class Solution {
public:
    int countBinarySubstrings(string s) {
        if(s.empty())
        {
            return 0;
        }
        
        int n = s.size();
        int prev = 0;
        int current = 1;
        int ret = 0;
        for(int i = 1; i < n; i++)
        {
            if(s[i] == s[i-1])
            {
                current++;
            }
            else
            {
                ret += min(prev, current);
                prev = current;
                current = 1;
            }
        }
        
        ret += min(prev, current);
        
        return ret;
    }
};
class Solution {
public:
    int longestPalindrome(string s) {
        if(s.empty())
        {
            return 0;
        }
        
        int n = s.size();
        int ret = 0;
        map<char,int> hash;
        for(int i = 0; i < n; i++)
        {
            hash[s[i]]++;
        }
        
        bool hasOne = false;
        for(auto& pair : hash)
        {
            int count = pair.second;
            if(count % 2 == 0)
            {
                ret += count;
            }
            else 
            {
                ret += count - 1;
                hasOne = true;
            }
        }
        if(hasOne)
        {
            ret++;
        }
        
        return ret;
    }
};
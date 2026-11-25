class Solution {
public:
    bool isRepeatedSubstr(string s, int subLen)
    {
        int n = s.size();
        int count = n / subLen;
        string tem = s.substr(0,subLen);
        string candidate = "";
        for(int i = 0; i < count; i++)
        {
            candidate += tem;
        }
        
        return candidate == s;
    }
    bool repeatedSubstringPattern(string s) {
        if(s.empty())
        {
            return false;
        }
        
        int n = s.size();
        for(int i = 1; i <= n / 2; i++)
        {
            if(n % i == 0)
            {
                if(isRepeatedSubstr(s,i))
                {
                    return true;
                }
            }
        }
        
        return false;
    }
};
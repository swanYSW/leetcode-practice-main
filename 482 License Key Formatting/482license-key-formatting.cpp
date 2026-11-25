class Solution {
public:
    // i == 0 shouldn't insert '-'
    bool isLower(char ch)
    {
        return ch >= 'a' && ch <= 'z';
    }
    string licenseKeyFormatting(string S, int K) {
        if(S.empty())
        {
            return "";
        }
        
        int n = S.size();
        string ret = "";
        for(int i = 0; i < n; i++)
        {
            char tem = S[i];
            if(tem != '-')
            {
                if(isLower(tem))
                {
                    tem = tem - ('a' - 'A');
                }
                ret += tem;
            }
        }
        
        int len = ret.size();
        for(int i = len - K; i > 0; i -= K)
        {
            ret.insert(ret.begin() + i, '-');
        }
        
        return ret;
    }
};
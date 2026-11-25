class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        if(strs.empty())
        {
            return "";
        }
        
        int n = strs.size();
        int minLen = INT_MAX;
        for(int i = 0; i < n; i++)
        {
            string str = strs[i];
            minLen = min(minLen, (int)str.size());
        }
        
        string str = "";
        for(int i = 0; i < minLen; i++)
        {
            char tem = strs[0][i];
            for(int j = 1; j < n; j++)
            {
                if (strs[j][i] != tem)
                {
                    return str;
                }
            }
            str += tem;
        }
        
        return str;
    }
};
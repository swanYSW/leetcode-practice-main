    bool isMore(const string& left, const string& right)
    {
        return left.size() > right.size();
    }
class Solution {
public:
    //["aaa","aaa","aa"]
    // if str2 is sub of str1
    bool isSubsequence(const string& str1, const string& str2)
    {
        int m = str1.size();
        int n = str2.size();
        int j = 0;
        for(int i = 0; i < m; i++)
        {
            if(str1[i] == str2[j])
            {
                j++;
            }
        }
        return j == n;
    }
    int findLUSlength(vector<string>& strs) {
        if(strs.empty())
        {
            return -1;
        }
        
        int n = strs.size();
        sort(strs.begin(),strs.end(),isMore);
        for(int i = 0; i < n; i++)
        {
            int j = 0;
            for(; j < n; j++)
            {
                if(i == j)
                {
                    continue;
                }
                if(strs[i].size() > strs[j].size())
                {
                    return strs[i].size();
                }
                else
                {
                    if(isSubsequence(strs[j],strs[i]))
                    {
                        break;
                    }
                }
            }
            if(j == n)
            {
                return strs[i].size();
            }
        }
        return -1;
    }
};
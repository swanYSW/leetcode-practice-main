class Solution {
public:
    bool isValid(string S, string str)
    {
        int m = S.size();
        int n = str.size();
        int j = 0;
        for(int i = 0; i < m; i++)
        {
            if(S[i] == str[j])
            {
                j++;
            }
            else if(i-1 >= 0 && S[i-1] == S[i] && i+1 < m && S[i] == S[i+1])
            {
                continue;
            }
            else if(i-2 >= 0 && S[i-2] == S[i-1] && S[i-1] == S[i])
            {
                continue;
            }
            else
            {
                return false;
            }
        }
        
        return j == str.size();
    }
    int expressiveWords(string S, vector<string>& words) {
        if(words.empty())
        {
            return 0;
        }
        
        int total = 0;
        for(string str : words)
        {
            if(isValid(S, str))
            {
                total++;
            }
        }
        
        return total;
    }
};
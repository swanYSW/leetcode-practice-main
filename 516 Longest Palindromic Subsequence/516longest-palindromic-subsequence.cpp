class Solution {
public:
    // other version: longest palindrome substring
    // carefulllly: +2
    // space can optimize
    int longestPalindromeSubseq(string s) {
        int n = s.size();
        vector<vector<int> > vec(n, vector<int>(n,0));
        for(int i = 0; i < n; i++)
        {
            vec[i][i] = 1;
        }
        
        for(int i = n-1; i >= 0; i--)
        {
            for(int j = i+1; j < n; j++)
            {
                if(s[i] == s[j])
                {
                    vec[i][j] = vec[i+1][j-1] + 2;
                }
                else
                {
                    vec[i][j] = max(vec[i+1][j], vec[i][j-1]);
                }
            }
        }
        
        return vec[0][n-1];
    }
};
class Solution {
public:
    int minimumDeleteSum(string s1, string s2) {
        int m = s1.size();
        int n = s2.size();
        vector<vector<int>> vec(m+1,vector<int>(n+1,0));
        vec[0][0] = 0;
        for(int i = 1; i <= m; i++)
        {
            vec[i][0] = vec[i-1][0] + s1[i-1];
        }
        for(int j = 1; j <= n; j++)
        {
            vec[0][j] = vec[0][j-1] + s2[j-1];
        }
        for(int i = 1; i <= m; i++)
        {
            for(int j = 1; j <= n; j++)
            {
                if(s1[i-1] == s2[j-1])
                {
                    vec[i][j] = vec[i-1][j-1];
                }
                else
                {
                    vec[i][j] = min(vec[i-1][j] + s1[i-1], vec[i][j-1] + s2[j-1]);
                }
            }
        }
        
        return vec[m][n];
    }
};
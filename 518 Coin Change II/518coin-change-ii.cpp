class Solution {
public:
    int change(int amount, vector<int>& coins) {
        int m = coins.size();
        vector<vector<int>> vec(m+1, vector<int>(amount+1, 0));
        for(int i = 0; i <= m; i++)
        {
            vec[i][0] = 1;
        }
        
        for(int i = 1; i <= m; i++)
        {
            for(int j = 1; j <= amount; j++)
            {
                if(j >= coins[i-1])
                {
                    vec[i][j] = vec[i][j-coins[i-1]] + vec[i-1][j]; 
                }
                else
                {
                    vec[i][j] = vec[i-1][j];
                }
            }
        }
        
        return vec[m][amount];
    }
};
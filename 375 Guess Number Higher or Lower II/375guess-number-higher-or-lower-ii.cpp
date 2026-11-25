class Solution {
public:
    // k+1 to offset to zero origin
    int getMoneyAmount(int n) {
        vector<vector<int>> vec(n,vector<int>(n,0));
        for(int i = 0; i < n; i++)
        {
            vec[i][i] = 0;
        }
        for(int i = n-2; i >= 0; i--)
        {
            for(int j = i+1; j < n; j++)
            {
                int minVal = INT_MAX;
                for(int k = i; k <= j; k++)
                {
                    int left = k-1 >= i ? vec[i][k-1] : 0;
                    int right = k+1 <= j ? vec[k+1][j] : 0;
                    minVal = min(minVal, 1 + k + max(left, right));
                }
                vec[i][j] = minVal;
            }
        }
        
        return vec[0][n-1];
    }
};
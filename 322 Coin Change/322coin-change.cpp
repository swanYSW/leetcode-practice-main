class Solution {
public:
    // cannot use vec[i-coins[j]] < minVal because of -1 setting
    // more check if rest cannot split, 1 might not part of denomination, so cannot set default value for c[i]
    int coinChange(vector<int>& coins, int amount) {
        if(coins.empty() || amount == 0)
        {
            return 0;
        }
        
        int m = coins.size();
        vector<int> vec(amount+1,-1);
        vec[0] = 0;
        for(int i = 1; i <= amount; i++)
        {
            int minVal = INT_MAX;
            bool hasVal = false;
            for(int j = 0; j < m; j++)
            {
                if(i >= coins[j] && vec[i-coins[j]] != -1)
                {
                    hasVal = true;
                    minVal = min(minVal, vec[i-coins[j]]);
                }
            }
            vec[i] = hasVal ? minVal + 1 : -1;
        }
        
        return vec[amount];
    }
};
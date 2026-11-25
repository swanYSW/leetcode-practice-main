class Solution {
public:
    int maxProfit(vector<int>& prices) {
        if(prices.empty())
        {
            return 0;
        }
        
        int n = prices.size();
        vector<int> left(n);
        int minLeft = prices[0];
        left[0] = 0;
        for(int i = 1; i < n; i++)
        {
            // prices[i] - minLeft is max profix that can get if sell at day i
            // we want the max profix from 0 to i
            left[i] = max(left[i-1], prices[i] - minLeft);
            minLeft = min(minLeft, prices[i]);
        }
        
        vector<int> right(n);
        int maxRight = prices[n-1];
        right[n-1] = 0;
        for(int i = n-2; i >= 0; i--)
        {
            right[i] = max(right[i+1], maxRight - prices[i]);
            maxRight = max(maxRight, prices[i]);
        }
        
        int maxVal = 0;
        for(int i = 0; i < n; i++)
        {
            maxVal = max(maxVal, left[i] + right[i]);
        }
        
        return maxVal;
    }
};
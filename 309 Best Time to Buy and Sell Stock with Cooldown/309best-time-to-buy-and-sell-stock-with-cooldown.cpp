class Solution {
public:
    int maxProfit(vector<int>& prices) {
        if(prices.empty())
        {
            return 0;
        }
        int n = prices.size();
        int b0 = -prices[0];
        int s_minus1 = 0, s0 = 0;
        int s1, b1;
        for(int i = 1; i < n; i++)
        {
            s1 = max(s0, b0 + prices[i]);
            b1 = max(b0, s_minus1 - prices[i]);
            b0 = b1;
            s_minus1 = s0;
            s0 = s1;
        }
        
        return s1;
    }
};
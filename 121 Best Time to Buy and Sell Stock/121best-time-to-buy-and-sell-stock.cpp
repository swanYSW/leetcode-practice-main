class Solution {
public:
    int maxProfit(vector<int>& prices) {
        if(prices.empty() || prices.size() == 1)
        {
            return 0;
        }

        int n = prices.size();
        int a = max(prices[1] - prices[0], 0);
        int c = a;
        for(int i = 1; i < n-1; i++)
        {
            a = max(a + prices[i+1] - prices[i], 0);
            c = max(a, c);
        }

        return c;
    }
};
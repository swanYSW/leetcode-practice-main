class Solution {
public:
    // case i = 2 will tell why prev and current init to 0
    int minCostClimbingStairs(vector<int>& cost) {
        int n = cost.size();
        int prev = 0;
        int current = 0;
        for(int i = 2; i <= n; i++)
        {
            int tem = min(prev + cost[i-2], current + cost[i-1]);
            prev =  current;
            current = tem;
        }
        
        return current;
    }
};
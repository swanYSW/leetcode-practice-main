class Solution {
public:
    int canCompleteCircuit(vector<int>& gas, vector<int>& cost) {
        if(gas.empty())
        {
            return -1;
        }
        
        int n = gas.size();
        int start = 0;
        int total = 0;
        int sum = 0;
        for(int i = 0; i < n; i++)
        {
            sum += gas[i] - cost[i];
            total += gas[i] - cost[i];
            if(total < 0)
            {
                total = 0;
                start = i+1;
            }
        }
        
        return sum >= 0 ? start : -1;
    }
};
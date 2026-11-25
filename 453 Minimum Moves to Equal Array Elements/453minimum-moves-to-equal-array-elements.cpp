class Solution {
public:
    int minMoves(vector<int>& nums) {
        if(nums.empty())
        {
            return 0;
        }
        
        int n = nums.size();
        int minVal = INT_MAX;
        for(int i = 0; i < n; i++)
        {
            minVal = min(minVal, nums[i]);
        }
        
        int total = 0;
        for(int i = 0; i < n; i++)
        {
            total += nums[i] - minVal;
        }
        
        return total;
    }
};
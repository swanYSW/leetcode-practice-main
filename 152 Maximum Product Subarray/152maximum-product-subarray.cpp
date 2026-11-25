class Solution {
public:
    int maxProduct(vector<int>& nums) {
        if(nums.empty())
        {
            return 0;
        }
        
        int n = nums.size();
        int localMin = nums[0];
        int localMax = nums[0];
        int globalMax = nums[0];
        for(int i = 1; i < n; i++)
        {
            int tem = localMax;
            localMax = max(localMax * nums[i], max(localMin * nums[i], nums[i]));
            localMin = min(tem * nums[i], min(localMin * nums[i], nums[i]));
            globalMax = max(globalMax, localMax);
        }
        
        return globalMax;
    }
};
class Solution {
public:
    int findUnsortedSubarray(vector<int>& nums) {
        if(nums.empty())
        {
            return 0;
        }
        
        int n = nums.size();
        int start = 1;
        int end = 0;
        int maxVal = INT_MIN;
        int minVal = INT_MAX;
        for(int i = 0; i < n; i++)
        {
            maxVal = max(maxVal, nums[i]);
            if(nums[i] < maxVal)
            {
                end = i;
            }
        }
        for(int i = n-1; i >= 0; i--)
        {
            minVal = min(minVal, nums[i]);
            if(nums[i] > minVal)
            {
                start = i;
            }
        }
        
        return end - start + 1;
    }
};
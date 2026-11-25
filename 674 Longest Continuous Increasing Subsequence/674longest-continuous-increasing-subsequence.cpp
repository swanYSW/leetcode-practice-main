class Solution {
public:
    int findLengthOfLCIS(vector<int>& nums) {
        if(nums.empty())
        {
            return 0;
        }
        
        int n = nums.size();
        int i = 0;
        int start = 0;
        int maxLen = 0;
        for(int i = 1; i < n; i++)
        {
            if(nums[i-1] >= nums[i])
            {
                maxLen = max(maxLen, i-start);
                start = i;
            }
        }
        maxLen = max(maxLen, n-start);
        return maxLen;
    }
};
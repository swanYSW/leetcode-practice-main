class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        if(nums.empty())
        {
            return 0;
        }
        
        int n = nums.size();
        int maxVal = 0;
        int count = 0;
        for(int i = 0; i < n; i++)
        {
            if(nums[i] == 1)
            {
                count++;
                maxVal = max(maxVal, count);
            }
            else
            {
                count = 0;
            }
        }
        return maxVal;
    }
};
class Solution {
public:
    int jump(vector<int>& nums) {
        if(nums.empty())
        {
            return 0;
        }
        int n = nums.size();
        int maxVal = 0;
        int step = 0;
        int i = 0;
        while(maxVal < n-1)
        {
            int oldMax = maxVal;
            for(; i <= oldMax; i++)
            {
                maxVal = max(maxVal, i + nums[i]);
            }
            step++;
        }
        
        return step;
    }
};
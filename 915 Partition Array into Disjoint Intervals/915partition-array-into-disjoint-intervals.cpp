class Solution {
public:
    int partitionDisjoint(vector<int>& nums) {
        if(nums.empty())
        {
            return 0;
        }
        int n = nums.size();
        int piv = 0;
        int localmax = nums[0];
        int maxVal = nums[0];
        for(int i = 1; i < n; i++)
        {
            if(nums[i] < localmax)
            {
                localmax = maxVal;
                piv = i;
            }
            maxVal = max(nums[i], maxVal);
        }

        return piv + 1;
    }
};
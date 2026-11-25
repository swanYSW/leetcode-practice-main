class Solution {
public:
    bool isIdealPermutation(vector<int>& nums) {
        if(nums.empty())
        {
            return true;
        }
        int n = nums.size();
        if(n <= 2)
        {
            return true;
        }

        int maxVal = nums[0];
        for(int i = 2; i < n; i++)
        {
            maxVal = max(maxVal, nums[i-2]);
            if(maxVal > nums[i])
            {
                return false;
            }   
        }
        return true;
    }
};
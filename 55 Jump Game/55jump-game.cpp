class Solution {
public:
    bool canJump(vector<int>& nums) {
        if(nums.empty())
        {
            return false;
        }
        
        int n = nums.size();
        if(n == 1)
        {
            return true;
        }
        
        int maxVal = 0;
        for(int i = 0; i <= maxVal; i++)
        {
            int candidate = nums[i] + i;
            maxVal = max(maxVal, candidate);
            if(maxVal >= n-1)
            {
                return true;
            }
        }
        
        return false;
    }
};
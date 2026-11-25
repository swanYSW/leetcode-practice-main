class Solution {
public:
    int pivotIndex(vector<int>& nums) {
        if(nums.empty())
        {
            return -1;
        }
        
        int total = accumulate(nums.begin(), nums.end(), 0);
        int left = 0;
        int n = nums.size();
        for(int i = 0; i < n; i++)
        {
            if(total - left - nums[i] == left)
            {
                return i;
            }
            
            left += nums[i];
        }
        
        return -1;
    }
};
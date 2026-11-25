class Solution {
public:
    int missingNumber(vector<int>& nums) {
        if(nums.empty())
        {
            return 0;
        }
        
        int n = nums.size();
        int total = 0;
        for(int i = 0; i < n; i++)
        {
            total ^= (i ^ nums[i]);
        }
        
        return total ^ n;
    }
};
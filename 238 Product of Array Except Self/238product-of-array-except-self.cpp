class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        if(nums.empty())
        {
            return vector<int>();
        }
        
        int n = nums.size();
        vector<int> ret(n,1);
        int left = 1;
        int right = 1;
        for(int i = 0; i < n; i++)
        {
            ret[i] *= left;
            left *= nums[i];
            ret[n-1-i] *= right;
            right *= nums[n-1-i];
        }
        
        return ret;
    }
};
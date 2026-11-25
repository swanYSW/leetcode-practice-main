class Solution {
public:
    vector<int> findErrorNums(vector<int>& nums) {
        vector<int> ret(2,0);
        if(nums.empty())
        {
            return ret;
        }
        
        int n = nums.size();
        for(int i = 0; i < n; i++)
        {
            int idx = abs(nums[i]) - 1;
            if(nums[idx] > 0)
            {
                nums[idx] = -nums[idx];
            }
            else
            {
                ret[0] = idx+1;
            }
        }
        
        for(int i = 0; i < n; i++)
        {
            if(nums[i] > 0)
            {
                ret[1] = i+1;
            }
        }
        return ret;
    }
};
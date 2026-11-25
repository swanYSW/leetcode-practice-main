class Solution {
public:
    int singleNumber(vector<int>& nums) {
        if(nums.empty())
        {
            return 0;
        }
        
        int n = nums.size();
        int ret = 0;
        for(int i = 0; i < 32; i++)
        {
            int count = 0;
            int mask = 1 << i;
            for(int j = 0; j < n; j++)
            {
                if(mask & nums[j])
                {
                    count++;
                }
            }
            if(count % 3 == 1)
            {
                ret |= mask;
            }
        }
        
        return ret;
    }
};
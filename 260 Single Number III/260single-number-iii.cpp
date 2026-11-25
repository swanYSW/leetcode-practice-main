class Solution {
public:
    vector<int> singleNumber(vector<int>& nums) {
        vector<int> ret;
        if(nums.empty())
        {
            return ret;
        }
        
        int n = nums.size();
        int total = 0;
        for(int i = 0; i < n; i++)
        {
            total ^= nums[i];
        }
        
        //int mask = 1;
        //while((total & mask) == 0)
        //{
            //mask <<= 1;
        //}
        
        int mask = total & (-total);
        int tem1 = 0;
        int tem2 = 0;
        for(int i = 0; i < n; i++)
        {
            if(mask & nums[i])
            {
                tem1 ^= nums[i];
            }
            else
            {
                tem2 ^= nums[i];
            }
        }
        
        ret.push_back(tem1);
        ret.push_back(tem2);
        return ret;
    }
};
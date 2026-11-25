class Solution {
public:
    int count(vector<int>& nums, int start, int end)
    {
        int prev = nums[start];
        int current = max(prev, nums[start+1]);
        for(int i = start+2; i <= end; i++)
        {
            int tem = max(prev + nums[i], current);
            prev = current;
            current = tem;
        }
        
        return current;
    }
    int rob(vector<int>& nums) {
        if(nums.empty())
        {
            return 0;
        }
        
        int n = nums.size();
        if(n == 1)
        {
            return nums[0];
        }
        if(n == 2)
        {
            return max(nums[0],nums[1]);
        }
        return max(count(nums,0,n-2), count(nums,1,n-1));
    }
};

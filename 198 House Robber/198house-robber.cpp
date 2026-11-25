class Solution {
public:
    int rob(vector<int>& nums) {
        if(nums.empty())
        {
            return 0;
        }
        
        int n = nums.size();
		int prev = nums[0];
        if(n == 1)
        {
            return prev;
        }
        int current = max(nums[0],nums[1]);
        for(int i = 2; i < n; i++)
        {
            int newVal = max(prev + nums[i], current);
            prev = current;
            current = newVal;
        }
        
        return current;
    }
};
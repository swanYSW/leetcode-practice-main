class Solution {
public:
    int arrayPairSum(vector<int>& nums) {
        if(nums.empty())
        {
            return 0;
        }
        
        int n = nums.size();
        sort(nums.begin(), nums.end());
        int total = 0;
        for(int i = 1; i < n; i+=2)
        {
            int tem = min(nums[i], nums[i-1]);
            total += tem;
        }
        
        return total;
    }
};
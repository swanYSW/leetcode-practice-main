class Solution {
public:
    // order doesn't matter: coin change http://www.geeksforgeeks.org/dynamic-programming-set-7-coin-change/
    // dp version of combination sum I, but actually permutation instead of combination
    // this one order matters
    // compare to https://leetcode.com/problems/partition-equal-subset-sum/#/description
    int combinationSum4(vector<int>& nums, int target) {
        if(nums.empty())
        {
            return 0;
        }
        
        int n = nums.size();
        vector<int> vec(target+1);
        vec[0] = 1;
        for(int i = 1; i <= target; i++)
        {
            int total = 0;
            for(int j = 0; j < n; j++)
            {
                if(i - nums[j] >= 0)
                {
                    total += vec[i-nums[j]];
                }
            }
            vec[i] = total;
        }
        return vec[target];
    }
};
class Solution {
public:
    // dp version of combination sum II.
    // Partition Equal Subset Sum, Matchstick to Square, Ones and Zeros: finite numbers, combination
    // Coin Change: infinite numbers, permutation
    // Coin Change II: infinite numbers, combination
    // Combination Sum IV: finite numbers, permutation 
    bool findSubsetSum(vector<int>& nums, int n)
    {
        int m = nums.size();
        vector<bool> vec(n+1,false);
        vec[0] = true;
        for(int j = 1; j <= m; j++)
        {
            // j order doesn't matter, i must go bottom up
            for(int i = n; i >= nums[j-1]; i--)
            {
                vec[i] = vec[i] || vec[i-nums[j-1]];
            }
        }
        
        return vec[n];
    }
    bool canPartition(vector<int>& nums) {
        if(nums.empty())
        {
            return false;
        }
        
        int n = nums.size();
        int total = 0;
        for(int i = 0; i < n; i++)
        {
            total += nums[i];
        }
        
        if(total % 2 != 0)
        {
            return false;
        }
        
        return findSubsetSum(nums,total / 2);
    }
};
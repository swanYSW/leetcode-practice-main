class Solution {
public:
    //https://discuss.leetcode.com/topic/76397/c-iterative-with-unordered_map
    // convert to equal subset sum problem
    int traverse(vector<int>& nums, int pos, int n, int sum, int S, vector<map<int,int>>& cache)
    {
        if(pos == n)
        {
            if(sum == S)
            {
                return 1;
            }
            else
            {
                return 0;
            }
        }

        if(cache[pos].count(sum))
        {
            return cache[pos][sum];
        }
        cache[pos][sum] = traverse(nums,pos+1,n,sum + nums[pos],S,cache) + traverse(nums,pos+1,n,sum - nums[pos],S,cache);
        return cache[pos][sum];
    }
    int findTargetSumWays(vector<int>& nums, int S) {
        if(nums.empty())
        {
            return 0;
        }
        
        int n = nums.size();
        vector<map<int,int>> cache(n,map<int,int>());
        return traverse(nums, 0, n, 0, S, cache);
    }
};
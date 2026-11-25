class Solution {
public:
    // http://www.geeksforgeeks.org/longest-monotonically-increasing-subsequence-size-n-log-n/
    int lengthOfLIS(vector<int>& nums) {
        if(nums.empty())
        {
            return 0;
        }
        
        int n = nums.size();
        vector<int> vec;
        for(int i = 0; i < n; i++)
        {
            auto iter = lower_bound(vec.begin(), vec.end(), nums[i]);
            if(iter == vec.end())
            {
                vec.push_back(nums[i]);
            }
            else
            {
                *iter = nums[i];
            }
        }
        
        return vec.size();
    }
};
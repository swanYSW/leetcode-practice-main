class Solution {
public:
    int traverse(vector<int>& nums, int idx, set<int>& hash)
    {
        if(hash.count(nums[idx]))
        {
            return 0;
        }
        
        hash.insert(nums[idx]);
        return 1 + traverse(nums, nums[idx], hash);
    }
    int arrayNesting(vector<int>& nums) {
        if(nums.empty())
        {
            return 0;
        }
        
        int n = nums.size();
        int maxLen = 0;
        set<int> hash;
        for(int i = 0; i < n; i++)
        {
            if(!hash.count(nums[i]))
            {
                int count = traverse(nums, i, hash);
                maxLen = max(maxLen, count);
            }
        }
        
        return maxLen;
    }
};
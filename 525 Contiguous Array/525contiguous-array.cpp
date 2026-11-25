class Solution {
public:
    // https://leetcode.com/problems/subarray-sum-equals-k/#/description
    // variation of subarray sum equals to k (which is 0)
    // be careful with the case duplicate sum i.e. new sum contained in hash shouldn't updated since we want max windows size
    int findMaxLength(vector<int>& nums) {
        if(nums.empty())
        {
            return 0;
        }
        
        int n = nums.size();
        int maxVal = 0;
        map<int,int> hash;
        hash.insert(make_pair(0,-1));
        int total = 0;
        for(int i = 0; i < n; i++)
        {
            total += (nums[i] == 0 ? -1 : 1);
            if(!hash.count(total))
            {
                hash.insert(make_pair(total, i));
            }
            else
            {
                int idx = hash[total];
                maxVal = max(maxVal, i - idx);
            }
        }
        
        return maxVal;
    }
};
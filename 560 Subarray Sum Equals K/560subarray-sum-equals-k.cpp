class Solution {
public:
    // sliding window not working unless give more constraint but still n squre time. Need to trade space for time
    int subarraySum(vector<int>& nums, int k) {
        if(nums.empty())
        {
            return 0;
        }
        
        int n = nums.size();
        map<int,int> hash;
        hash.insert(make_pair(0,1));
        int total = 0;
        int count = 0;
        for(int i = 0; i < n; i++)
        {
            total += nums[i];
            if(hash.count(total - k))
            {
                count += hash[total - k];
            }
            hash[total]++;
        }
        
        return count;
    }
};
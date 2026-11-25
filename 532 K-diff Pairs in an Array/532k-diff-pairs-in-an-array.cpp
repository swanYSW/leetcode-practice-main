class Solution {
public:
    // 1. one pass solution using set will not work because hard to handle duplicate
    // 2. handle k=0
    int findPairs(vector<int>& nums, int k) {
        if(nums.empty() || k < 0)
        {
            return 0;
        }
        
        int ret = 0;
        int n = nums.size();
        map<int,int> hash;
        for(int i = 0; i < n; i++)
        {
            hash[nums[i]]++;
        }
        
        if(k == 0)
        {
            for(auto& pair : hash)
            {
                if(pair.second > 1)
                {
                    ret++;
                }
            }
        }
        else
        {
            for(auto& pair : hash)
            {
                
                int candidate = pair.first + k;
                if(hash.count(candidate))
                {
                    ret++;
                }
            }
        }
        return ret;
    }
};
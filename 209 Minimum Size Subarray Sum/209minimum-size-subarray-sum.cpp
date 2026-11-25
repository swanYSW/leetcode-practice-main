class Solution {
public:
    // two way: hashmap, sliding window
    int minSubArrayLen(int s, vector<int>& nums) {
        if(nums.empty() || s <= 0)
        {
            return 0;
        }
        
        int total = 0;
        int n = nums.size();
        map<int,int> hash;
        hash[0] = -1;
        int minLen = INT_MAX;
        for(int i = 0; i < n; i++)
        {
            total += nums[i];
            int candidate = total - s;
            map<int,int>::iterator iter = hash.upper_bound(candidate);
            if(iter != hash.begin())
            {
                iter--;
                int idx = iter->second;
                minLen = min(minLen, i - idx);
            }
            
            hash[total] = i;
        }
        
        return minLen == INT_MAX ? 0 : minLen;
    }
};
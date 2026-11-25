class Solution {
public:
    bool containsNearbyDuplicate(vector<int>& nums, int k) {
        if(nums.empty())
        {
            return false;
        }
        
        int n = nums.size();
        map<int,int> hash;
        for(int i = 0; i < n; i++)
        {
            if(!hash.count(nums[i]))
            {
                hash[nums[i]] = i;
            }
            else
            {
                int idx = hash[nums[i]];
                int diff = abs(idx - i);
                if(diff <= k)
                {
                    return true;
                }
                
                hash[nums[i]] = i;
            }
        }
        
        return false;
    }
};

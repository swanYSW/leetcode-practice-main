class Solution {
public:
    // k has to be reverse order
    int findMaximumXOR(vector<int>& nums) {
        if(nums.empty())
        {
            return 0;
        }
        
        int n = nums.size();
        int mask = 0;
        int max = 0;
        for(int k = 31; k >= 0; k--)
        {
            // store all prefixes
            mask |= (1 << k);
            // Or same
            // mask = (max | 1 << k)
            set<int> hash;
            for(int i = 0; i < n; i++)
            {
                hash.insert(nums[i] & mask);
            }
            
            // iterate all prefixes to see if there are prefix1 ^ prefix2 = wantedMax (which expect to extend one more different bit)
            int wantedMax = (max | 1 << k);
            for(auto& iter : hash)
            {
                int candidate = iter ^ wantedMax;
                if(hash.count(candidate))
                {
                    max = wantedMax;
                    break;
                }
            }
        }
        
        return max;
    }
};
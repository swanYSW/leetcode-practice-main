class Solution {
public:
    int findLHS(vector<int>& nums) {
        if(nums.empty())
        {
            return 0;
        }
        
        int n = nums.size();
        map<int,int> hash;
        for(int i = 0; i < n; i++)
        {
            hash[nums[i]]++;
        }
        
        int maxVal = 0;
        for(auto& iter : hash)
        {
            int val = iter.first;
            if(hash.count(val+1))
            {
                int candidate = iter.second + hash[val+1];
                maxVal = max(maxVal, candidate);
            }
        }
        
        return maxVal;
    }
};
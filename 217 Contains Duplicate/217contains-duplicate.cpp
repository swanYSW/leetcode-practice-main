class Solution {
public:
    bool containsDuplicate(vector<int>& nums) {
        if(nums.empty())
        {
            return false;
        }
        
        int n = nums.size();
        set<int> hash;
        for(int i = 0; i < n; i++)
        {
            if(hash.count(nums[i]))
            {
                return true;
            }
            
            hash.insert(nums[i]);
        }
        return false;
    }
};
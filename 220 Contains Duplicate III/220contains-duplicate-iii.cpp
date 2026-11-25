class Solution {
public:
    bool containsNearbyAlmostDuplicate(vector<int>& nums, int indexDiff, int valueDiff) {
        int n = nums.size();
        set<int> hash;
        int start = 0;
        for(int end = 0; end < n; end++)
        {
            if(end - start + 1 > indexDiff + 1)
            {
                hash.erase(nums[start]);
                start++;
            }

            auto iter = hash.lower_bound(nums[end] - valueDiff);
            if(iter != hash.end() && *iter <= nums[end] + valueDiff)
            {
                return true;
            }
            hash.insert(nums[end]);
        }
        return false;
    } 
};
class Solution {
public:
    // Careful need to plus one in the end, and make sure there are at least two element
    int wiggleMaxLength(vector<int>& nums) {
        if(nums.empty() || nums.size() == 1)
        {
            return nums.size();
        }
        
        int n = nums.size();
        // base don't care positive or negative
        // max end inc
        int p = 1;
        // max end desc
        int q = 1;
        for(int i = 1; i < n; i++)
        {
            if(nums[i] > nums[i-1])
            {
                p = q + 1;
            }
            if(nums[i] < nums[i-1])
            {
                q = p + 1;
            }
        }
        
        return max(p,q);
    }
};
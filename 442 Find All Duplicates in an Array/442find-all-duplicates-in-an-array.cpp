class Solution {
public:
    vector<int> findDuplicates(vector<int>& nums) {
        vector<int> ret;
        if(nums.empty())
        {
            return ret;
        }
        
        int n = nums.size();
        for(int i = 0; i < n; i++)
        {
            int key = abs(nums[i]) - 1;
            if(nums[key] < 0)
            {
                ret.push_back(abs(nums[i]));
            }
            else
            {
                nums[key] = -nums[key];
            }
        }
        return ret;
    }
};
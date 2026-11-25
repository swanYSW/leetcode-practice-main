class Solution {
public:
    vector<int> findDisappearedNumbers(vector<int>& nums) {
        vector<int> ret;
        if(nums.empty())
        {
            return ret;
        }
        
        int n = nums.size();
        for(int i = 0; i < n; i++)
        {
            int key = abs(nums[i]) - 1;
            if (nums[key] > 0)
            {
                nums[key] = ~nums[key]+1;
            }
        }
        for(int i = 0; i < n; i++)
        {
            if(nums[i] > 0)
            {
                ret.push_back(i+1);
            }
        }
        return ret;
    }
};
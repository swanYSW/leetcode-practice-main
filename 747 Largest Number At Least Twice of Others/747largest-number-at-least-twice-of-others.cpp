class Solution {
public:
    int dominantIndex(vector<int>& nums) {
        if(nums.empty())
        {
            return -1;
        }
        
        int n = nums.size();
        int first = INT_MIN;
        int second = INT_MIN;
        int idx = -1;
        for(int i = 0; i < n; i++)
        {
            if(nums[i] >= first)
            {
                second = first;
                first = nums[i];
                idx = i;
            }
            else if(nums[i] > second)
            {
                second = nums[i];
            }
        }
        
        if(first >= 2 * second)
        {
            return idx;
        }
        else
        {
            return -1;
        }
    }
};
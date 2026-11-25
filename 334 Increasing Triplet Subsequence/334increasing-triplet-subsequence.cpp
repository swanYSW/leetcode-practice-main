class Solution {
public:
    // THIS IS Longest Increasing Subsequence logn method simple variation
    // think about case 3,6,1,7, val1 is best end element for 1 cell, val2 is best end element for 2 cell pair
    // The goal is to find two mininum to current's left  
    // Compare to find third maximum element in array
    // https://leetcode.com/problems/132-pattern/description/
    // find increasing pair as small as possible use greedy(this), find increasing pair as large as possible use montonic          //stack(132 pattern, preorder sequence)
    bool increasingTriplet(vector<int>& nums) {
        if(nums.empty())
        {
            return false;
        }
        
        int n = nums.size();
        int val1 = INT_MAX;
        int val2 = INT_MAX;
        for(int i = 0; i < n; i++)
        {
            // CAUTION: has to be less equal
            if(nums[i] <= val1)
            {
                val1 = nums[i];
            }
            else if(nums[i] <= val2)
            {
                val2 = nums[i];
            }
            else
            {
                return true;
            }
        }
        
        return false;
    }
};
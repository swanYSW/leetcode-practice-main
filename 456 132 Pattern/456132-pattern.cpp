class Solution {
public:
    // https://leetcode.com/problems/increasing-triplet-subsequence/description/
    // 1 3 2， find next greater element to its left and stack in decreasing order, let right most element as big as possible
    // same as verify preorder sequence, can optimize space
    // CAUTION: because traverse from right to left, stack top is at left
    bool find132pattern(vector<int>& nums) {
        if(nums.empty())
        {
            return false;
        }
        
        //stack<int> sta;
        int n = nums.size();
        int third = INT_MIN;
        int top = n;
        for(int i = n-1; i >= 0; i--)
        {
            if(nums[i] < third)
            {
                return true;
            }
            while(top <= n-1 && nums[top] < nums[i])
            {
                third = nums[top];
                top++;
            }
            nums[--top] = nums[i];
        }
        return false;
    }
};
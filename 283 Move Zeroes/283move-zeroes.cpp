class Solution {
public:
    //FOLLOW UP: minimum move?
    // 1. piv left->right min write
    // 2. left ->  <- right swap: mess order but min swap
    // Sort Array by parity II
    void swap(vector<int>& nums, int i, int j)
    {
        int tem = nums[i];
        nums[i] = nums[j];
        nums[j] = tem;
    }
    void moveZeroes(vector<int>& nums) {
        if (nums.empty())
        {
            return ;
        }
        
        int n = nums.size();
        int piv = -1;
        for(int i = 0; i < n; i++)
        {
            if (nums[i] != 0)
            {
                // nums[++piv] = nums[i];
                swap(nums, ++piv, i);
            }
        }
        
        // for(int i = piv+1; i < n; i++)
        // {
        //     nums[i] = 0;
        // }
    }
};
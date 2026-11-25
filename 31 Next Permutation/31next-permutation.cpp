class Solution {
public:
    // Previous permutation
    void swap(vector<int>& nums, int i, int j)
    {
        int tem = nums[i];
        nums[i] = nums[j];
        nums[j] = tem;
    }
    void nextPermutation(vector<int>& nums) {
        if(nums.empty())
        {
            return ;
        }
        
        int n = nums.size();
        int i = n-1;
        while(i >= 1 && nums[i-1] >= nums[i])
        {
            i--;
        }
        if(i < 1)
        {
            reverse(nums.begin(),nums.end());
            return ;
        }
        int j = n-1;
        while(j >= i && nums[i-1] >= nums[j])
        {
            j--;
        }
        swap(nums,i-1,j);
        reverse(nums.begin()+i, nums.end());
    }
};
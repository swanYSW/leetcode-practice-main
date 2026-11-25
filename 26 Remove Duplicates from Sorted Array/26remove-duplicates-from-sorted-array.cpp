class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        if(nums.empty())
        {
            return 0;
        }
        
        int n = nums.size();
        int piv = 0;
        for(int i = 1; i < n; i++)
        {
            if(nums[i] != nums[piv])
            {
                nums[++piv] = nums[i];
            }
        }
        
        return piv + 1;
    }
};
class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        if(nums.empty())
        {
            return 0;
        }
        
        int n = nums.size();
        int piv = 0;
        bool hasOnce = false;
        for(int i = 1; i < n; i++)
        {
            if(nums[i] != nums[piv])
            {
                nums[++piv] = nums[i];
                hasOnce = false;
            }
            else
            {
                if(!hasOnce)
                {
                    nums[++piv] = nums[i];
                    hasOnce = true;
                }
            }
        }
        
        return piv+1;
    }
};
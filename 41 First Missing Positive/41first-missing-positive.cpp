// Caution: key <= piv since range is not specified
class Solution {
public:
    int firstMissingPositive(vector<int>& nums) {
        if(nums.empty())
        {
            return 1;
        }
        
        int n = nums.size();
        int piv = -1;
        for(int i = 0; i < n; i++)
        {
            if(nums[i] > 0)
            {
                nums[++piv] = nums[i];
            }
        }
        
        for(int i = 0; i <= piv; i++)
        {
            int key = abs(nums[i]) - 1;
            // CAUTION: given number could be huge!!!
            if(key <= piv && nums[key] > 0)
            {
                nums[key] = -nums[key];
            }
        }
        for(int i = 0; i <= piv; i++)
        {
            if(nums[i] > 0)
            {
                return i+1;
            }
        }
        
        return piv + 2;
    }
};
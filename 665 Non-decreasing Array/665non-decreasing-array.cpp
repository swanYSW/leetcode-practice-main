class Solution {
public:
    bool checkPossibility(vector<int>& nums) {
        if(nums.empty())
        {
            return false;
        }
        
        int n = nums.size();
        int count = 0;
        for(int i = 1; i < n; i++)
        {
            if(nums[i-1] > nums[i])
            {
                if(i-2 >= 0 && nums[i-2] > nums[i])
                {
                    nums[i] = nums[i-1];
                }
                count++;
            }
        }
        
        return count <= 1;
    }
};
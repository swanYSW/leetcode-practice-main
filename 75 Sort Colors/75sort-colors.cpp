class Solution {
public:
    void swap(vector<int>& vec, int i, int j)
    {
        int tem = vec[i]; 
        vec[i] = vec[j];
        vec[j] = tem;
    }
    void sortColors(vector<int>& nums) {
        if(nums.empty())
        {
            return ;
        }
        
        int n = nums.size();
        int i = -1;
        int j = n;
        int current = 0;
        while(current < j)
        {
            if(nums[current] == 0)
            {
                swap(nums, ++i, current);
                current++;
            }
            else if(nums[current] == 1)
            {
                current++;
            }
            else 
            {
                swap(nums, --j, current);
            }
        }
    }
};
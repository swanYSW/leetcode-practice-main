class Solution {
public:
    int triangleNumber(vector<int>& nums) {
        if(nums.empty())
        {
            return 0;
        }
        
        int n = nums.size();
        int count = 0;
        sort(nums.begin(), nums.end());
        for(int k = n-1; k >= 2; k--)
        {
            int i = 0;
            int j = k-1;
            while(i < j)
            {
                int total = nums[i] + nums[j];
                if(total > nums[k])
                {
                    count += j - i;
                    j--;
                }
                else
                {
                    i++;
                }
            }
        }
        
        return count;
    }
};
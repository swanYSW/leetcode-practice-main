class Solution {
public:
    int totalHammingDistance(vector<int>& nums) {
        if(nums.empty())
        {
            return 0;
        }
        
        int n = nums.size();
        int total = 0;
        for(int i = 0; i < 32; i++)
        {
            int count = 0;
            int mask = (1 << i);
            for(int i = 0; i < n; i++)
            {
                if(mask & nums[i])
                {
                    count++;
                }
            }
            
            total += count * (n - count);
        }
        
        return total;
    }
};
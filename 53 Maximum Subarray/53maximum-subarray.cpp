class Solution {
public:
    // FOLLOW UP: output start and end index
    int maxSubArray(vector<int>& nums) {
        if(nums.empty())
        {
            return 0;
        }
        
        int n = nums.size();
        int c = nums[0];
        int a = nums[0];
        int startA = 0;
        int endA = 0;
        int startC = 0;
        int endC = 0;
        for(int i = 1; i < n; i++)
        {
            if(a + nums[i] > nums[i])
            {
                endA = i;
            }
            else
            {
                startA = i;
                endA = i;
            }
            a = max(a+nums[i],nums[i]);
            
            if(a > c)
            {
                startC = startA;
                endC = endA;
            }
            else
            {
                // nothing
            }
            c = max(a,c);
        }
        
        return c;
    }
};
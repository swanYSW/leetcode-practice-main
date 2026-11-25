class Solution {
public:

    double findMaxAverage(vector<int>& nums, int k) {
        if(nums.empty())
        {
            return 0;
        }
        
        int n = nums.size();
        int start = 0;
        int total = 0;
        int maxVal = INT_MIN;
        for(int end = 0; end < n; end++)
        {
            total += nums[end];
            if(end-start+1 > k)
            {
                total -= nums[start];
                start++;
            }
            
            if(end-start+1 == k)
            {
                maxVal = max(maxVal, total);  
            }
        }
        
        return (double)maxVal / k;
        
    }
};
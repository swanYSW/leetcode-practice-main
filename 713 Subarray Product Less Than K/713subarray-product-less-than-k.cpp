class Solution {
public:
    // be careful of range of k
    // Get the max subarray less than K and compute all smaller sets
    int numSubarrayProductLessThanK(vector<int>& nums, int k) {
        if(nums.empty())
        {
            return 0;
        }

        if(k <= 1)
        {
            return 0;
        }
        
        int n = nums.size();
        int start = 0;
        int total = 1;
        int ret = 0;
        for(int end = 0; end < n; end++)
        {
            total *= nums[end];
            //while(start <= end && total >= k)
            while(total >= k)
            {
                total /= nums[start];
                start++;
            }
            // comment out if check k <= 1 case
            //if(total < k)
            //{
               ret += end - start + 1; 
            //}
        }
        
        return ret;
    }
};
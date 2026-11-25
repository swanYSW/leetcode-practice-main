class Solution {
public:
    int threeSumClosest(vector<int>& nums, int target) {
        if(nums.empty())
        {
            return 0;
        }
        
        int n = nums.size();
        sort(nums.begin(),nums.end());
        int minDiff = INT_MAX;
        int minVal = INT_MAX;
        for(int k = 0; k < n; k++)
        {
            int i = k+1;
            int j = n-1;
            while(i < j)
            {
                int total = nums[k] + nums[j] + nums[i];
                int diff = abs(total - target);
                if(diff < minDiff)
                {
                    minDiff = diff;
                    minVal = total;
                }
                if(total == target)
                {
                    return target;
                }
                else if(total > target)
                {
                    j--;
                }
                else
                {
                    i++;
                }
            }
        }
        
        return minVal;
    }
};
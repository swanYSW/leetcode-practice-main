class Solution {
public:
    // can use O(n) to find three max and two min
    int maximumProduct(vector<int>& nums) {
        if(nums.empty())
        {
            return 0;
        }
        
        int n = nums.size();
        sort(nums.begin(), nums.end());
        int candidate1 = nums[n-1] * nums[n-2] * nums[n-3];
        int candidate2 = nums[0] * nums[1] * nums[n-1];
        return max(candidate1, candidate2);
    }
};
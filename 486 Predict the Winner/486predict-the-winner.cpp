class Solution {
public:
    // two dp idea
    bool PredictTheWinner(vector<int>& nums) {
        if(nums.empty())
        {
            return true;
        }
        
        int n = nums.size();
        vector<int> vec(n);
        for(int j = 1; j < n; j++)
        {
            for(int i = j-1; i >= 0; i--)
            {
                if(i == j)
                {
                    vec[i] = nums[i];
                }
                else
                {
                    vec[i] = max(nums[j] - vec[i], nums[i] - vec[i+1]);
                }
            }
        }
        
        return vec[0] >= 0;
    }
};
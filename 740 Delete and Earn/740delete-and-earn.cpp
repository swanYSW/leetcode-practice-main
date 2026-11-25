class Solution {
public:
    // revised version of house thief
    int deleteAndEarn(vector<int>& nums) {
        if(nums.empty())
        {
            return 0;
        }
        
        int n = nums.size();
        vector<int> vec(10001, 0);
        for(int i = 0; i < n; i++)
        {
            vec[nums[i]]++;
        }
        
        int prev = 0;
        int current = vec[1];
        for(int i = 2; i <= 10000; i++)
        {
            int tem = max(prev + i * vec[i], current);
            prev = current;
            current = tem;
        }
        
        return current;
    }
};
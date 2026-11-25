class Solution {
public:
    void build(vector<int>& nums, vector<int>& track, vector<int>& ret, int idx)
    {  
        if(idx == track[idx])
        {
            ret.push_back(nums[idx]);
            return;
        }
        
        build(nums,track,ret,track[idx]);
        ret.push_back(nums[idx]);
    }
    vector<int> largestDivisibleSubset(vector<int>& nums) {
        vector<int> ret;
        if(nums.empty())
        {
            return ret;
        }
        
        sort(nums.begin(), nums.end());
        int n = nums.size();
        vector<int> vec(n);
        vector<int> track(n);
        vec[0] = 1;
        for(int i = 0; i < n; i++)
        {
            track[i] = i;
        }
        for(int i = 1; i < n; i++)
        {
            int maxVal = 0;
            for(int j = 0; j < i; j++)
            {
                if(nums[i] % nums[j] == 0 && vec[j] >= maxVal)
                {
                    maxVal = vec[j];
                    track[i] = j;
                }
            }
            vec[i] = maxVal + 1;
        }
        
        int maxIndex = 0;
        int maxVal = 0;
        for(int i = 0; i < n; i++)
        {
            if(maxVal < vec[i])
            {
                maxVal = vec[i];
                maxIndex = i;
            }
        }
        
        build(nums,track,ret,maxIndex);
        return ret;
    }
};
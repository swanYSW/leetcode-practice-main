class Solution {
public:
    int findNumberOfLIS(vector<int>& nums) {
        if(nums.empty())
        {
            return 0;
        }
        
        int n = nums.size();
        vector<int> vec(n);
        vector<int> cnt(n);
        for(int i = 0; i < n; i++)
        {
            vec[i] = 1;
            cnt[i] = 1;
            for(int j = 0; j < i; j++)
            {
                if(nums[i] > nums[j])
                {
                    if(vec[i] < vec[j] + 1)
                    {
                        vec[i] = vec[j] + 1;
                        cnt[i] = cnt[j];
                    }
                    else if(vec[i] == vec[j] + 1)
                    {
                        cnt[i] += cnt[j];
                    }
                }
            }
        }
        int maxVal = 0;
        int maxCnt = 0;
        for(int i = 0; i < n; i++)
        {
            if(vec[i] > maxVal)
            {
                maxVal = vec[i];
                maxCnt = cnt[i];
            }
            else if(vec[i] == maxVal)
            {
                maxCnt += cnt[i];
            }
        }
        return maxCnt;
    }
};
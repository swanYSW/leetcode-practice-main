class Solution {
public:
    vector<vector<int>> fourSum(vector<int>& nums, int target) {
        if(nums.empty())
        {
            return vector<vector<int>>();
        }
        
        int n = nums.size();
        set<vector<int>> hash;
        sort(nums.begin(), nums.end());
        for(int p = 0; p < n; p++)
        {
            for(int q = p+1; q < n; q++)
            {
                int i = q + 1;
                int j = n-1;
                while(i < j)
                {
                    int total = nums[i] + nums[j] + nums[p] + nums[q];
                    if(total < target)
                    {
                        i++;
                    }
                    else if(total > target)
                    {
                        j--;
                    }
                    else
                    {
                        vector<int> tem = {nums[p], nums[q], nums[i], nums[j]};
                        hash.insert(tem);
                        i++;
                        j--;
                    }
                }
            }
        }
        vector<vector<int>> ret(hash.begin(),hash.end());
        return ret;
    }
};
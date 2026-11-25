class Solution {
public:
    // FOLLOW UP: sort is not allowed, use hashmap
    vector<vector<int>> threeSum(vector<int>& nums) {
        vector<vector<int>> ret;
        if(nums.empty())
        {
            return ret;
        }
        
        int n = nums.size();
        sort(nums.begin(),nums.end());
        for(int k = 0; k < n; k++)
        {
            if(k > 0 && nums[k] == nums[k-1])
            {
                continue;
            }
            
            int i = k+1;
            int j = n-1;
            while(i < j)
            {
                int total = nums[k] + nums[i] + nums[j];
                if(total == 0)
                {
                    vector<int> tem(3);
                    tem[0] = nums[k];
                    tem[1] = nums[i];
                    tem[2] = nums[j];
                    ret.push_back(tem);
                    i++;
                    while(i < n && nums[i] == nums[i-1])
                    {
                        i++;
                    }
                    j--;
                    while(j >= 0 && nums[j] == nums[j+1])
                    {
                        j--;
                    }
                }
                else if(total < 0)
                {
                    i++;
                }
                else
                {
                    j--;
                }
            }
        }
        
        return ret;
    }
};
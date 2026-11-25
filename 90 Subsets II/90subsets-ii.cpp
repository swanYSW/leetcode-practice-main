class Solution {
public:
    void traverse(vector<vector<int>>& ret, vector<int>& nums, vector<int>& vec, int prev, int n)
    {
        ret.push_back(vec);
        set<int> hash;
        for(int i = prev+1; i < n; i++)
        {
            if(hash.count(nums[i]))
            {
                continue;
            }
            
            hash.insert(nums[i]);
            vec.push_back(nums[i]);
            traverse(ret,nums,vec,i,n);
            vec.pop_back();
            // while(i+1 < n && nums[i] == nums[i+1])
            // {
            //     i++;
            // }
        }
    }
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        vector<vector<int>> ret;
        if(nums.empty())
        {
            return ret;
        }
        
        int n = nums.size();
         sort(nums.begin(), nums.end());
        vector<int> vec;
        traverse(ret,nums,vec,-1,n);
        return ret;
    }
};
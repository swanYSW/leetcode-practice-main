class Solution {
public:
    void swap(vector<int>& vec, int i, int j)
    {
        int tem = vec[i];
        vec[i] = vec[j];
        vec[j] = tem;
    }
    void generate(vector<vector<int>>& ret, vector<int>& nums, int start, int end)
    {
        if(start > end)
        {
            ret.push_back(nums);
            return ;
        }
        set<int> hash;
        for(int i = start; i <= end; i++)
        {
            if(hash.count(nums[i]))
            {
               continue;
            }
            hash.insert(nums[i]);
            swap(nums,i,start);
            generate(ret,nums,start+1,end);
            swap(nums,start,i);
        }
    }
    vector<vector<int>> permuteUnique(vector<int>& nums) {
        vector<vector<int>> ret;
        if(nums.empty())
        {
            return vector<vector<int>>();
        }
        
        int n = nums.size();
        generate(ret,nums,0,n-1);
        return vector<vector<int>>(ret.begin(),ret.end());
    }
};
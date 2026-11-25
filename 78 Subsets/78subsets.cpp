class Solution {
public:
    void generate(vector<vector<int>>& ret, vector<int>& nums, vector<int>& vec, int pos, int n)
    {
        if(pos == n)
        {
            ret.push_back(vec);
            return ;
        }

        vec.push_back(nums[pos]);
        generate(ret, nums, vec, pos+1, n);
        vec.pop_back();
        generate(ret, nums, vec, pos+1, n);
    }
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>> ret;
        int n = nums.size();
        vector<int> vec;
        generate(ret, nums, vec, 0, n);
        return ret;
    }
};
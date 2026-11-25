class Solution {
public:
    // O(permuteRecursive(n)) = O(n * permuteRecursive(n-1)) = ... = O(n!)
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
        for(int i = start; i <= end; i++)
        {
            swap(nums,i,start);
            generate(ret,nums,start+1,end);
            swap(nums,start,i);
        }
    }
    vector<vector<int>> permute(vector<int>& nums) {
        vector<vector<int>> ret;
        if(nums.empty())
        {
            return ret;
        }
        
        int n = nums.size();
        generate(ret,nums,0,n-1);
        return ret;
    }
};
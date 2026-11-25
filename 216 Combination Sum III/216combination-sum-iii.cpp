class Solution {
public:
    // combination sum II with limited level
    void traverse(vector<vector<int>>& ret, vector<int>& vec, int prev, int sum, int k, int target)
    {
        int len = vec.size();
        if(len == k)
        {
            if(sum == target)
            {
                ret.push_back(vec);
                return;
            }
            else
            {
                return ;
            }
        }
        
        for(int i = prev+1; i <= 9; i++)
        {
            vec.push_back(i);
            traverse(ret,vec,i,sum+i,k,target);
            vec.pop_back();
        }
    }
    vector<vector<int>> combinationSum3(int k, int n) {
        vector<vector<int>> ret;
        vector<int> vec;
        traverse(ret,vec,0,0,k,n);
        return ret;
    }
};
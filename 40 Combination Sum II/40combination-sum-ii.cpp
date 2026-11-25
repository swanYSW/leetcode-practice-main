class Solution {
public:
    void traverse(vector<vector<int>>& ret, vector<int>& candidates, vector<int>& vec, int total, int target, int pos, int n)
    {
        if(total > target)
        {
            return ;
        }
        else if(total == target)
        {
            ret.push_back(vec);
            return ;
        }
        
        set<int> hash;
        for(int i = pos+1; i < n; i++)
        {
            if(hash.count(candidates[i]))
            {
                continue;
            }
            
            hash.insert(candidates[i]);
            vec.push_back(candidates[i]);
            traverse(ret,candidates,vec,total+candidates[i],target,i,n);
            vec.pop_back();

        }
    }
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        vector<vector<int>> ret;
        if(candidates.empty())
        {
            return ret;
        }
        
        int n = candidates.size();
        sort(candidates.begin(), candidates.end());
        vector<int> vec;
        traverse(ret, candidates,vec,0,target,-1,n);
        return ret;
    }
};
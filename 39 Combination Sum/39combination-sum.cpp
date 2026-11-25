class Solution {
public:
    // O(k * 2^n') time:
    // 此题可以转换成 combination sum II, 如何做呢, 举个栗子:
    // int[] arr = {2, 3, 4, 5, 6}, target = 10; 我们知道此题中,每个元素可以重复用, 
    // 其实, 如果把 arr 变成 {2, 2, 2, 2, 2, 3, 3, 3, 3, 4, 4, 4, 5, 5, 6, 6}, 然
    // 后每个元素只能用一次, 就变成了combination sum II的要求了. 
    // 我们再看新数组, 元素多了很多, 多了多少? 
    // 那就是数组中所有小于等于target的元素E增加了ceil(target/E)个, 然后就可以用
    // combination sum II的方法分析复杂度了. 这里n'是新arr的大小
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
        for(int i = pos; i < n; i++)
        {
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
        vector<int> vec;
        traverse(ret,candidates,vec,0,target,0,n);
        return ret;
    }
    
    typedef pair<int,int> Pair;
    vector<vector<int>> traverse2(vector<int>& nums, int prev, int target, int sum, int n, map<Pair, vector<vector<int>>>& hash)
    {
        vector<vector<int>> ret;
        if(sum > target)
        {
            return ret;
        }

        if(sum == target)
        {
            ret.push_back(vector<int>());
            return ret;
        }

        if(hash.count(Pair(prev, sum)))
        {
            return hash[Pair(prev, sum)];
        }

        for(int i = prev; i < n; i++)
        {
            vector<vector<int>> vec = traverse2(nums,i, target, sum + nums[i], n, hash);
            for(vector<int> next : vec)
            {
                vector<int> tem = next;
                tem.insert(tem.begin(), nums[i]);
                ret.push_back(tem);
            }
        }

        hash[Pair(prev, sum)] = ret;
        return ret;
    }
             
    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        vector<vector<int>> ret;
        if(candidates.empty())
        {
            return ret;
        }
        
        int n = candidates.size();
        map<Pair, vector<vector<int>>> hash;
        return traverse2(candidates, 0, target, 0, n, hash);
    }
};
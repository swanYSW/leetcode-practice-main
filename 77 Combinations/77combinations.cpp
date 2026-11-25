class Solution {
public:
    void generate2(vector<vector<int>>& ret, vector<int>& vec, int prev, int k, int n)
    {
        if(vec.size() == k)
        {
            ret.push_back(vec);
            return ;
        }

        for(int i = prev + 1; i <= n; i++)
        {
            vec.push_back(i);
            generate(ret, vec, i, k, n);
            vec.pop_back();
        }
    }

    void generate(vector<vector<int>>& ret, vector<int>& vec, int num, int k, int n)
    {
        if(vec.size() == k)
        {
            ret.push_back(vec);
            return ;
        }

        if(num > n)
        {
            return ;
        }

        generate(ret, vec, num+1, k, n);
        vec.push_back(num);
        generate(ret, vec, num+1, k, n);
        vec.pop_back();
    }
    vector<vector<int>> combine(int n, int k) {
        vector<vector<int>> ret;
        vector<int> vec;
        generate(ret, vec, 1, k, n);
        return ret;
    }
};
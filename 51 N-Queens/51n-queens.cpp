class Solution {
public:
    bool isValid(vector<int>& vec, int pos, int num)
    {
        int n = vec.size();
        for(int i = 0; i < pos; i++)
        {
            if(vec[i] == num)
            {
                return false;
            }
            if(abs(num - vec[i]) == pos - i)
            {
                return false;
            }
        }
        
        return true;
    }
    vector<string> convert(vector<int>& vec)
    {
        int n = vec.size();
        vector<string> ret;
        for(int num : vec)
        {
            string tem(n, '.');
            tem[num] = 'Q';
            ret.push_back(tem);
        }
        
        return ret;
    }
    void traverse(vector<vector<string>>& ret, vector<int>& vec, int pos, int n)
    {
        if(pos == n)
        {
            ret.push_back(convert(vec));
            return ;
        }
        for(int i = 0; i < n; i++)
        {
            if(isValid(vec, pos, i))
            {
                vec[pos] = i;
                traverse(ret, vec, pos+1, n);
            }
        }
    }
    vector<vector<string>> solveNQueens(int n) {
        vector<vector<string>> ret;
        vector<int> vec(n);
        traverse(ret, vec, 0, n);
        return ret;
    }
};
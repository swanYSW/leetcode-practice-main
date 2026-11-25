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
    void traverse(int& count, vector<int>& vec, int pos, int n)
    {
        if(pos == n)
        {
            count++;
            return ;
        }
        for(int i = 0; i < n; i++)
        {
            if(isValid(vec, pos, i))
            {
                vec[pos] = i;
                traverse(count, vec, pos+1, n);
            }
        }
    }
    int totalNQueens(int n) {
        int count = 0;
        vector<int> vec(n);
        traverse(count, vec, 0, n);
        return count;
    }
};
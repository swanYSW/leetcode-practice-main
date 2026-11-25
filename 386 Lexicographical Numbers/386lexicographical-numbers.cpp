class Solution {
public:
    //sort string will timeout
    void traverse(vector<int>& ret, int num, int n)
    {
        if(num > n)
        {
            return ;
        }
        
        ret.push_back(num);
        int tem = 10 * num;
        for(int i = 0; i <= 9; i++)
        {
            traverse(ret, tem+i, n);
        }
    }
    vector<int> lexicalOrder(int n) {
        vector<int> ret;
        if(n <= 0)
        {
            return ret;
        }
        
        for(int i = 1; i < 10; i++)
        {
            traverse(ret, i, n);
        }
        return ret;
    }
};
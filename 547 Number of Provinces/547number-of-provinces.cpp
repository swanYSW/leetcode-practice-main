class Solution {
public:
    // insert a certain person to hash and all its direct and indirect friend to hash as well
    // looking one side of triangle is wrong
    void traverse(vector<vector<int>>& M, set<int>& hash, int num)
    {
        if(hash.count(num))
        {
            return ;
        }
        hash.insert(num);
        int n = M.size();
        for(int i = 0; i < n; i++)
        {
            if(M[num][i] == 1)
            {
                traverse(M,hash,i);
            }
        }
    }
    int findCircleNum(vector<vector<int>>& M) {
        if(M.empty())
        {
            return 0;
        }
        
        int n = M.size();
        set<int> hash;
        int total = 0;
        for(int i = 0; i < n; i++)
        {
            if(!hash.count(i))
            {
                total++;
                traverse(M,hash,i);
            }
        }
        
        return total;
    }
};
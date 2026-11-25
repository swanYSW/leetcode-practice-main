class Solution {
public:
    int uniquePaths(int m, int n) {
        if(m > n)
        {
            return uniquePaths(n,m);
        }
        vector<int> vec(m,1);
        for(int j = n-2; j >= 0; j--)
        {
            for(int i = m-2; i >= 0; i--)
            {
                vec[i] = vec[i] + vec[i+1];
            }
        }
        
        return vec[0];
    }
};
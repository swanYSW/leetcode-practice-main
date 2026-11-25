class Solution {
public:
    int matrixScore(vector<vector<int>>& A) {
        if(A.empty())
        {
            return 0;
        }
        int m = A.size();
        int n = A[0].size();
        int total = 0;
        total += m * (1 << (n-1));
        for(int j = 1; j < n; j++)
        {
            int same = 0;
            for(int i = 0; i < m; i++)
            {
                if(A[i][j] == A[i][0])
                {
                    same++;
                }
            }
            int maxCnt = max(same, m-same);
            total += maxCnt * (1 << (n-1-j));
        }
        
        return total;
    }
};
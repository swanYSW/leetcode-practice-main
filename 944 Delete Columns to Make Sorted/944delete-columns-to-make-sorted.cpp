class Solution {
public:
    int minDeletionSize(vector<string>& A) {
        if(A.empty())
        {
            return 0;
        }
        
        int m = A.size();
        int len = A[0].size();
        int count = 0;
        for(int j = 0; j < len; j++)
        {
            for(int i = 1; i < m; i++)
            {
                if(A[i][j] < A[i-1][j])
                {
                    count++;
                    break;
                }
            }
        }
        
        return count;
    }
}; 
class Solution {
public:
    int longestMountain(vector<int>& A) {
        if(A.empty())
        {
            return 0;
        }
        
        int n = A.size();
        int up = 0;
        int down = 0;
        int maxLen = 0;
        for(int i = 1; i < n; i++)
        {
            // If bottom point or even, new mountain cycle start
            if((down != 0 && A[i-1] < A[i]) || A[i-1] == A[i])
            {
                up = 0;
                down = 0;
            }
            if(A[i-1] < A[i])
            {
                up++;
            }
            else if(A[i-1] > A[i])
            {
                down++;
            }
            
            if(up > 0 && down > 0)
            {
                maxLen = max(maxLen, down + up + 1);
            }
        }
        
        return maxLen;
    }
};
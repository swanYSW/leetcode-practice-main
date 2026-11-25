class Solution {
public:
    bool isMonotonic(vector<int>& A) {
        if(A.empty())
        {
            return true;
        }
        
        int n = A.size();
        bool monoIncrease = true;
        bool monoDecrease = true;
        for(int i = 1; i < n; i++)
        {
            if(A[i-1] > A[i])
            {
                monoIncrease = false;
            }
            else if(A[i-1] < A[i])
            {
                monoDecrease = false;
            }
        }
        
        return monoIncrease || monoDecrease;
    }
};
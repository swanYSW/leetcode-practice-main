class Solution {
public:
    int minIncrementForUnique(vector<int>& A) {
        if(A.empty())
        {
            return 0;
        }
        
        int n = A.size();
        sort(A.begin(), A.end());
        int total = 0;
        for(int i = 1; i < n; i++)
        {
            int newVal = A[i-1] + 1;
            if(newVal > A[i])
            {
                total += (newVal - A[i]);
                A[i] = newVal;
            }
        }
        
        return total;
    }
};
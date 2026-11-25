class Solution {
public:
    int maxRotateFunction(vector<int>& A) {
        if(A.empty())
        {
            return 0;
        }
        
        int n = A.size();
        if(n == 1)
        {
            return 0;
        }
        int prev = 0;
        int sum = 0;
        for(int i = 0; i < n; i++)
        {
            sum += A[i];
            prev += i * A[i];
        }
        
        int maxVal = prev;
        for(int i = n-1; i >= 1; i--)
        {
            int current = prev + sum - n * A[i];
            maxVal = max(maxVal, current);
            prev = current;
        }
        
        return maxVal;
    }
};
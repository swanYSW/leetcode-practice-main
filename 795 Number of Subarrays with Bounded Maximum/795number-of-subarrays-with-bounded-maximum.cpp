class Solution {
public:
    int numSubarrayBoundedMax(vector<int>& A, int L, int R) {
        if(A.empty())
        {
            return 0;
        }
        
        int n = A.size();
        int total = 0;
        int cnt = 0;
        int start = 0;
        for(int i = 0; i < n; i++)
        {
            int num = A[i];
            if(num >= L && num <= R)
            {
                cnt = i - start + 1;
                total += cnt;
            }
            else if(num < L)
            {
                total += cnt;
            }
            else
            {
                cnt = 0;
                start = i + 1;
            }
        }
        
        return total;
    }
};
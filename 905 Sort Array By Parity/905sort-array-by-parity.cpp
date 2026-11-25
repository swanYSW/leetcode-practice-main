class Solution {
public:
    // Move zeros - 2 ways
    vector<int> sortArrayByParity(vector<int>& A) {
        if(A.empty())
        {
            return vector<int>();
        }
        
        int n = A.size();
        int i = 0;
        int j = n-1;
        while(i < j)
        {
            if(A[i] % 2 == 0)
            {
                i++;
                continue;
            }
            if(A[j] % 2 == 1)
            {
                j--;
                continue;
            }
            int tem = A[i];
            A[i] = A[j];
            A[j] = tem;
        }
        
        return A;
    }
};
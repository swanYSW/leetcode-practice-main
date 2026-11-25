class Solution {
public:
    vector<int> sortedSquares(vector<int>& A) {
        vector<int> ret;
        if(A.empty())
        {
            return ret;
        }
        
        int n = A.size();
        int i = 0;
        int j = n-1;
        // CAUTION: =
        while(i <= j)
        {
            int val1 = A[i] * A[i];
            int val2 = A[j] * A[j];
            if(val1 < val2)
            {
                ret.insert(ret.begin(), val2);
                j--;
            }
            else 
            {
                ret.insert(ret.begin(), val1);
                i++;
            }
        }
        
        return ret;
    }
};
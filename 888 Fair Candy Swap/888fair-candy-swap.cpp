class Solution {
public:
    vector<int> fairCandySwap(vector<int>& A, vector<int>& B) {
        if(A.empty() || B.empty())
        {
            return vector<int>();
        }
        
        int m = A.size();
        int n = B.size();
        int diff = (accumulate(A.begin(), A.end(), 0) - accumulate(B.begin(), B.end(), 0)) / 2;
        set<int> hash(B.begin(), B.end());
        for(int i = 0; i < m; i++)
        {
            if(hash.count(A[i] - diff))
            {
                return {A[i], A[i] - diff};
            }
        }
        
        return {-1,-1};
    }
};
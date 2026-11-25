class Solution {
public:
    // need map instead of set
    int fourSumCount(vector<int>& A, vector<int>& B, vector<int>& C, vector<int>& D) {
        map<int,int> hash;
        int count = 0;
        for(int i = 0; i < A.size(); i++)
        {
            for(int j = 0; j < B.size(); j++)
            {
                int total = A[i] + B[j];
                hash[total]++;
            }
        }
        
        for(int i = 0; i < C.size(); i++)
        {
            for(int j = 0; j < D.size(); j++)
            {
                int total = C[i] + D[j];
                int candidate = ~total + 1;
                if(hash.count(candidate))
                {
                    count += hash[candidate];
                }
            }
        }
        
        return count;
    }
};
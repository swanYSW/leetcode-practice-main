class Solution {
public:
    // don't forget to sort
    int numFactoredBinaryTrees(vector<int>& A) {
        if(A.empty())
        {
            return 0;
        }
        
        long mod = pow(10, 9) + 7;
        sort(A.begin(), A.end());
        int n = A.size();
        map<int,int> hash;
        for(int i = 0; i < n; i++)
        {
            hash[A[i]] = i;
        }
        
        vector<long> vec(n, 1);
        for(int i = 1; i < n; i++)
        {
            for(int j = 0; j < i; j++)
            {
                if(A[i] % A[j] == 0 && hash.count(A[i]/A[j]))
                {
                    int second = A[i] / A[j];
                    int idx = hash[second];
                    vec[i] += (vec[j] * vec[idx]) % mod;
                }
            }
        }
        
        long ret = 0;
        for(long num : vec)
        {
            ret = (ret + num) % mod;
        }
        
        return ret;
    }
};
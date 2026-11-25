class Solution {
public:
    int nthSuperUglyNumber(int n, vector<int>& primes) {
        vector<int> ret(1,1);
        int m = primes.size();
        vector<int> vec(m,0);
        while((int)ret.size() < n)
        {
            int minVal = INT_MAX;
            for(int i = 0; i < m; i++)
            {
                int candidate = primes[i] * ret[vec[i]];
                minVal = min(minVal, candidate);
            }
            ret.push_back(minVal);
            for(int i = 0; i < m; i++)
            {
                if(minVal == primes[i] * ret[vec[i]])
                {
                    vec[i]++;
                }
            }
        }
        return ret.back();
    }
};
class Solution {
public:
    int countPrimes(int n) {
        if(n <= 0)
        {
            return 0;
        }
        
        vector<int> vec(n+1, 1);
        vec[0] = 0;
        vec[1] = 0;
        for(int i = 2; i <= sqrt(n); i++)
        {
            if (vec[i] == 1)
            {
                for(int j = i * i; j <= n; j += i)
                {
                    vec[j] = 0;
                }
            }
        }
        
        int total = 0;
        for(int i = 0; i < n; i++)
        {
            total += vec[i];
        }
        
        return total;
    }
};
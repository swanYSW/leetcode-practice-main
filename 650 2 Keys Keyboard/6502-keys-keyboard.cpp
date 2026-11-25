class Solution {
public:
    // use order to end early
    int minSteps(int n) {
        vector<int> vec(n+1,0);
        vec[1] = 0;
        for(int i = 2; i <= n; i++)
        {
            vec[i] = i;
            for(int j = 1; j < i; j++)
            {
                if(i % j == 0)
                {
                    vec[i] = min(vec[i], vec[j] + i / j);
                }
            }
        }
        
        return vec[n];
    }
};
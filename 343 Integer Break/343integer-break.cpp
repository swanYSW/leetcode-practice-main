class Solution {
public:
    int integerBreak(int n) {
        vector<int> vec(n+1,0);
        vec[2] = 1;
        for(int i = 3; i <= n; i++)
        {
            int maxVal = INT_MIN;
            for(int j = 1; j < i; j++)
            {
                //maxVal = max(maxVal, vec[i-j] * vec[j]);
                maxVal = max(maxVal, j * (i-j));
                maxVal = max(maxVal, vec[j] * (i-j));
            }
            vec[i] = maxVal;
        }
        
        return vec[n];
    }
};
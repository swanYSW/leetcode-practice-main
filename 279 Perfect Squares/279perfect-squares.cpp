class Solution {
public:
    // variation of min coin change
    int numSquares(int n) {
        if(n <= 0)
        {
            return 0;
        }
        
        vector<int> vec(n+1,0);
        for(int i = 1; i <= n; i++)
        {
            int minVal = INT_MAX;
            bool hasVal = false;
            for(int j = 1; j *j <= i; j++)
            {
                if(minVal > vec[i-j*j])
                {
                    minVal = vec[i-j*j];
                    // hasVal never equal to false since 1 is available
                    // vec[i] could have i as default
                    hasVal = true;
                }
            }
            vec[i] = hasVal ? minVal + 1 : 0;
        }
        
        return vec[n];
    }
};
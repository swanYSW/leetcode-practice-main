class Solution {
public:
    int numTrees(int n) {
        vector<int> vec(n+1);
        vec[0] = 1;
        for(int i = 1; i <= n; i++)
        {
            int total = 0;
            for(int j = 0; j <= i-1; j++)
            {
                total += vec[j] * vec[i-1-j];
            }
            vec[i] = total;
        }
        
        return vec[n];
    }
};
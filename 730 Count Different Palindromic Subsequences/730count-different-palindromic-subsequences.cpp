class Solution {
public:
    // https://www.youtube.com/watch?time_continue=526&v=UjiFFYU3EKM
    int countPalindromicSubsequences(string S) {
        if(S.empty())
        {
            return 0;
        }
        
        int mod = 1e9 + 7;
        int n = S.size();
        vector<vector<int>> vec(n, vector<int>(n));
        for(int i = 0; i < n; i++)
        {
            vec[i][i] = 1;
        }
        
        for(int i = n-2; i >= 0; i--)
        {
            for(int j = i+1; j < n; j++)
            {
                if(S[i] != S[j])
                {
                    vec[i][j] = vec[i][j-1] + vec[i+1][j] - vec[i+1][j-1];
                }
                else
                {
                    int left = i+1;
                    int right = j-1;
                    while(left <= right && S[left] != S[i])
                    {
                        left++;
                    }
                    while(right >= left && S[right] != S[i])
                    {
                        right--;
                    }
                    if(left > right)
                    {
                        vec[i][j] = 2 * vec[i+1][j-1] + 2;
                    }
                    else if(left == right)
                    {
                        vec[i][j] = 2 * vec[i+1][j-1] + 1;
                    }
                    else
                    {
                        vec[i][j] = 2 * vec[i+1][j-1] - vec[left+1][right-1];
                    }
                }
                vec[i][j] = (vec[i][j] < 0) ? vec[i][j] + mod : vec[i][j] % mod;
            }
        }
        
        return vec[0][n-1];
    }
};
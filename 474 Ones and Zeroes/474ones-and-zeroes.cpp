class Solution {
public:
    int count(string str, char target)
    {
        int count = 0;
        for(char ch : str)
        {
            if(ch == target)
            {
                count++;
            }
        }

        return count;
    }
    int findMaxForm(vector<string>& strs, int m, int n) {
        int len = strs.size();
        vector<vector<int>> prev(m+1, vector<int>(n+1,0));
        for(int k = 1; k <= len; k++)
        {
            vector<vector<int>> current(m+1, vector<int>(n+1));
            for(int i = 0; i <= m; i++)
            {
                for(int j = 0; j <=n; j++)
                {
                    int zeros = count(strs[k-1], '0');
                    int ones = count(strs[k-1], '1');
                    if(i >= zeros && j >= ones)
                    {
                        current[i][j] = max(prev[i][j], 1 + prev[i-zeros][j-ones]);
                    }
                    else
                    {
                        current[i][j] = prev[i][j];
                    }
                    
                }
            }
            prev = current;
        }
        return prev[m][n];
    }
};
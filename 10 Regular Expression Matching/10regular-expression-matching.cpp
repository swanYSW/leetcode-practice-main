class Solution {
public:
    bool charMatch(string s, string p, int i, int j)
    {
        int m = s.size();
        if(i >= m)
        {
            return false;
        }
        return s[i] == p[j] || p[j] == '.';
    }
    bool canMatch(string s, string p, int i, int j, int m, int n, vector<vector<int>>& cache)
    {
        if(j == n)
        {
            return i == m;
        }

        if(cache[i][j] != -1)
        {
            return cache[i][j];
        }

        bool result = false;
        if(j+1 == n || p[j+1] != '*')
        {
            result = charMatch(s, p, i, j) && canMatch(s, p, i+1, j+1, m, n, cache);
        }
        else
        {
            if(canMatch(s, p, i, j+2, m, n, cache))
            {
                result = true;
            }
            else
            {
                result = charMatch(s, p, i ,j) && canMatch(s, p, i+1, j, m, n, cache);
            }
        }
        cache[i][j] = result;
        return result;
    }
    bool isMatch(string s, string p) {
        int m = s.size();
        int n = p.size();
        // CAUTION: m+1, n+1
        vector<vector<int>> cache(m+1, vector<int>(n+1, -1));
        return canMatch(s, p, 0, 0, m, n, cache);
    }
};
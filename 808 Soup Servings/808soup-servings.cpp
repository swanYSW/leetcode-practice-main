class Solution {
public:
    double traverse(int a, int b, vector<vector<double>>& vec)
    {
        if(a <= 0)
        {
            if(b > 0)
            {
                return 1.0;
            }
            else
            {
                return 0.5;
            }
        }
        else
        {
            if(b <= 0)
            {
                return 0;
            }
            else
            {
                if(vec[a][b] == -1)
                {
                    vec[a][b] = 0.25 * (traverse(a-4, b, vec) + traverse(a-3, b-1, vec) + traverse(a-2, b-2, vec) + traverse(a-1, b-3, vec));
                }
                return vec[a][b];
            }
        }
    }
    double soupServings(int N) {
        if (N >= 4800)
        {
            return 1.0;
        }
        int tem = ceil((double)N / 25);
        vector<vector<double>> vec(tem+1, vector<double>(tem+1, -1));
        return traverse(tem, tem, vec);
    }
};
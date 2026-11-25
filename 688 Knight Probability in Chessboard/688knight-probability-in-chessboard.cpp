class Solution {
public:
    // similar to out of boundart path
    vector<int> rowOffset = {2, 2, 1, 1, -1, -1, -2, -2};
    vector<int> colOffset = {1, -1, 2, -2, 2, -2, 1, -1};
    double knightProbability(int N, int K, int r, int c) {
        vector<vector<double>> prev(N,vector<double>(N,0));
        prev[r][c] = 1;
        for(int k = 1; k <= K; k++)
        {
            vector<vector<double>> current(N,vector<double>(N,0)) ;
            for(int i = 0; i < N; i++)
            {
                for(int j = 0; j < N; j++)
                {
                    double val = 0;
                    for(int q = 0; q < 8; q++)
                    {
                        int row = i + rowOffset[q];
                        int col = j + colOffset[q];
                        if(row >= 0 && row < N && col >= 0 && col < N)
                        {
                            val += prev[row][col];
                        }
                    }
                    current[i][j] = val / 8;
                }
            }
            prev = current;
        }
        double ret = 0;
        for(int i = 0; i < N; i++)
        {
            for(int j = 0; j < N; j++)
            {
                ret += prev[i][j];
            }
        }

        return ret;
    }
}; 
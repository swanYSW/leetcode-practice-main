class Solution {
public:
    int orderOfLargestPlusSign(int N, vector<vector<int>>& mines) {
        if(N <= 0)
        {
            return 0;
        }
        
        set<int> hash;
        for(vector<int>& vec : mines)
        {
            hash.insert(vec[0] * N + vec[1]);
        }
        vector<vector<int>> vec(N, vector<int>(N,0));
        for(int j = 0; j < N; j++)
        {
            int cnt = 0;
            // up
            for(int i = 0; i < N; i++)
            {
                if(!hash.count(i*N+j))
                {
                    cnt++;
                }
                else
                {
                    cnt = 0;
                }
                vec[i][j] = cnt;
            }
            
            //down
            cnt = 0;
            for(int i = N-1; i >= 0; i--)
            {
                if(!hash.count(i*N+j))
                {
                    cnt++;
                }
                else
                {
                    cnt = 0;
                }
                vec[i][j] = min(vec[i][j], cnt);
            }
        }
        
        int maxVal = 0;
        for(int i = 0; i < N; i++)
        {
            int cnt = 0;
            // left
            for(int j = 0; j < N; j++)
            {
                if(!hash.count(i*N+j))
                {
                    cnt++;
                }
                else
                {
                    cnt = 0;
                }
                vec[i][j] = min(vec[i][j], cnt);
            }
            
            cnt = 0;
            // right
            for(int j = N-1; j >= 0; j--)
            {
                if(!hash.count(i*N+j))
                {
                    cnt++;
                }
                else
                {
                    cnt = 0;
                }
                vec[i][j] = min(vec[i][j], cnt);
                maxVal = max(maxVal, vec[i][j]);
            }
        }
        
        return maxVal;
    }
};
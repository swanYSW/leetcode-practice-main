// https://leetcode.com/problems/domino-and-tromino-tiling/solutions/116581/detail-and-explanation-of-on-solution-wh-npb4/
class Solution {
public:
    int numTilings(int N) {
        vector<long long> vec(N+1);
        vec[0] = 0;
        vec[1] = 1;
        if (N == 1)
        {
            return vec[1];
        }
        vec[2] = 2;
        if(N == 2)
        {
            return vec[2];
        }
        vec[3] = 5;
        int tem = 1e9 + 7;
        for(int i = 4; i <= N; i++)
        {
            vec[i] = 2 * vec[i-1] + vec[i-3];
            vec[i] %= tem;
        }
        
        return vec[N];
    }
};

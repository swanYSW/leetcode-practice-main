class Solution {
public:
    int getEnd(string S, int i)
    {
        int idx = i;
        while(i < S.size() && S[idx] == S[i])
        {
            idx++;
        }
        
        return idx - 1;
    }
    vector<vector<int>> largeGroupPositions(string S) {
        vector<vector<int>> ret;
        if(S.empty())
        {
            return ret;
        }
        
        int n = S.size();
        for(int i = 0; i < n; i++)
        {
            int end = getEnd(S, i);
            if(end - i + 1 >= 3)
            {
                ret.push_back({i, end});
            }
            i = end;
        }
        
        return ret;
    }
};
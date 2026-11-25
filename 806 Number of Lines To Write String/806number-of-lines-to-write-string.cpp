class Solution {
public:
    vector<int> numberOfLines(vector<int>& widths, string S) {
        vector<int> ret;
        if(S.empty())
        {
            return {0,0};
        }
        
        int n = S.size();
        int line = 1;
        int remain = 100;
        for(int i = 0; i < n; i++)
        {
            int idx = S[i] - 'a';
            int width = widths[idx];
            if(remain < width)
            {
                line++;
                remain = 100 - width;
            }
            else
            {
                remain -= width;
            }
        }
        
        return {line, 100 - remain};
    }
};
class Solution {
public:
    int findContentChildren(vector<int>& g, vector<int>& s) {
        if(g.empty() || s.empty())
        {
            return 0;
        }
        
        sort(g.begin(),g.end());
        sort(s.begin(),s.end());
        int m = g.size();
        int n = s.size();
        int current = 0;
        int total = 0;
        for(int i = 0; i < n; i++)
        {
            if(s[i] >= g[current])
            {
                total++;
                current++;
            }
            if(current == m)
            {
                return total;
            }
        }
        
        return total;
    }
};
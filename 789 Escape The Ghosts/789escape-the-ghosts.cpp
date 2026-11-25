class Solution {
public:
    int dist(vector<int>& vec1, vector<int>& vec2)
    {
        int x1 = vec1[0];
        int y1 = vec1[1];
        int x2 = vec2[0];
        int y2 = vec2[1];
        return abs(y2-y1) + abs(x2-x1);
    }
    bool escapeGhosts(vector<vector<int>>& ghosts, vector<int>& target) {
        if(ghosts.empty())
        {
            return true;
        }
        
        int n = ghosts.size();
        vector<int> origin(2, 0);
        int val = dist(target, origin);
        for(int i = 0; i < n; i++)
        {
            int tem = dist(ghosts[i], target);
            if(tem <= val)
            {
                return false;
            }
        }
        
        return true;
    }
};
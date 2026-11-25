class Solution {
public:
    int dist(vector<int>& p, vector<int>& q)
    {
        return pow((q[1] - p[1]),2) + pow((q[0] - p[0]),2); 
    }
    bool validSquare(vector<int>& p1, vector<int>& p2, vector<int>& p3, vector<int>& p4) {
        set<int> hash = {dist(p1,p2), dist(p2,p3), dist(p3,p4), dist(p4,p1), dist(p1,p3), dist(p2,p4)};
        return !hash.count(0) && hash.size() == 2;
    }
};
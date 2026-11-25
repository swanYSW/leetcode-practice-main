    typedef pair<int,int> Pair;
    bool isLess(const Pair& left, const Pair& right)
    {
        return left.first < right.first;
    }
class Solution {
public:

    int findMinArrowShots(vector<pair<int, int>>& points) {
        if(points.empty())
        {
            return 0;
        }
        
        int n = points.size();
        if (n == 1)
        {
            return 1;
        }
        
        sort(points.begin(), points.end(), isLess);
        Pair prev = points[0];
        int total = 0;
        for(int i = 1; i < n; i++)
        {
            Pair current = points[i];
            if(current.first <= prev.second)
            {
                prev = Pair(current.first, min(prev.second, current.second));
            }
            else
            {
                total++;
                prev = current;
            }
        }
        
        return total + 1;
    }
};
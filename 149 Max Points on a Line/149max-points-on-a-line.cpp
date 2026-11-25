/**
 * Definition for a point.
 * struct Point {
 *     int x;
 *     int y;
 *     Point() : x(0), y(0) {}
 *     Point(int a, int b) : x(a), y(b) {}
 * };
 */
// Many caution
class Solution {
public:
    int gcd(int a, int b)
    {
        if(b == 0)
        {
            return a;
        }
        
        return gcd(b, a % b);
    }
    int maxPoints(vector<Point>& points) {
        if(points.empty())
        {
            return 0;
        }
        
        int n = points.size();
        int ret = 0;
        for(int i = 0; i < n; i++)
        {
            map<pair<int,int>,int> hash;
            int duplicate = 0;
            int maxVal = 0;
            for(int j = i+1; j < n; j++)
            {
                Point point1 = points[i];
                Point point2 = points[j];
                int x1 = point1.x;
                int y1 = point1.y;
                int x2 = point2.x;
                int y2 = point2.y;
                if (x1 == x2 && y1 == y2)
                {
                    duplicate++;
                    continue;
                }
                // Compute slope which float number might not be accurate why not store both denom and numer
                // else if(x1 == x2)
                // {
                //     hash[INT_MAX]++;
                // }
                // else
                // {
                //     double slope = (double)(y2 - y1) / (x2 - x1);
                //     hash[slope]++;
                // }
                // GCD can deal with negative
                int yDiff = y2 - y1;
                int xDiff = x2 - x1;
                int common = gcd(xDiff, yDiff);
                hash[make_pair(xDiff/common, yDiff/common)]++;
                maxVal = max(maxVal, hash[make_pair(xDiff/common, yDiff/common)]);
            }
            
            // CAUTION: need to update max here since might only contains duplicate but not same slope
            ret = max(ret, maxVal + duplicate + 1);
        }
        return ret;
    }
};
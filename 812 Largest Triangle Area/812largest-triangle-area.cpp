class Solution {
public:
    double getArea(vector<int>& P, vector<int>& Q, vector<int>& R)
    {
        return 0.5 * abs(P[0]*Q[1] + Q[0]*R[1] + R[0]*P[1] - P[1]*Q[0] - Q[1]*R[0] - R[1]*P[0]);
    }
    double largestTriangleArea(vector<vector<int>>& points) {
        if(points.empty())
        {
            return 0;
        }
        
        int n = points.size();
        double maxVal = 0;
        for(int k = 0; k < n; k++)
        {
            for(int i = k+1; i < n; i++)
            {
                for(int j = i+1; j < n; j++)
                {
                    double area = getArea(points[k], points[i], points[j]);
                    maxVal = max(maxVal, area);
                }
            }
        }
        
        return maxVal;
    }
};
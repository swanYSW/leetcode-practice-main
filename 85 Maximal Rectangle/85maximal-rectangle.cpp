class Solution {
public:
     int largestRectangleArea(vector<int>& heights) {
        if(heights.empty())
        {
            return 0;
        }
        
        heights.push_back(0);
        int n = heights.size();
        stack<int> sta;
        int maxVal = 0;
        for(int i = 0; i < n; i++)
        {
            while(!sta.empty() && heights[sta.top()] > heights[i])
            {
                int top = sta.top();
                sta.pop();
                int candidate = heights[top] * (sta.empty() ?  i : i - sta.top() - 1);
                maxVal = max(maxVal, candidate);
            }
            sta.push(i);
        }
        
        return maxVal;
    }
    int maximalRectangle(vector<vector<char>>& matrix) {
        if(matrix.empty())
        {
            return 0;
        }
        
        int m = matrix.size();
        int n = matrix[0].size();
        int maxVal = 0;
        vector<int> vec(n, 0);
        for(int i = 0; i < m; i++)
        {
            for(int j = 0; j < n; j++)
            {
                if(matrix[i][j] == '0')
                {
                    vec[j] = 0;
                }
                else
                {
                    vec[j] += 1;
                }
            }
            maxVal = max(maxVal, largestRectangleArea(vec));
        }
        
        return maxVal;
    }
};
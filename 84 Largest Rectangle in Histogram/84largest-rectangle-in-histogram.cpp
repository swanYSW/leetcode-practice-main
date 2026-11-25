class Solution {
public:
    // left boundary is sta.top + 1, right boundary is i-1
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
                int left = sta.empty() ? 0 : sta.top() + 1;
                int right = i - 1;
                int candidate = heights[top] * (right - left + 1);
                maxVal = max(maxVal, candidate);
            }
            sta.push(i);
        }
        
        return maxVal;
    }
};
class Solution {
public:
    int maxArea(vector<int>& height) {
        if(height.empty())
        {
            return 0;
        }
        
        int n = height.size();
        int maxVal = 0;
        int i = 0;
        int j = n-1;
        while(i < j)
        {
            int area = min(height[i],height[j]) * (j - i);
            maxVal = max(maxVal, area);
            if(height[i] < height[j])
            {
                i++;
            }
            else
            {
                j--;
            }
        }
        
        return maxVal;
    }
};
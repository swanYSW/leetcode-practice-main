// FOLLOW UP:
// 1. two scan
// 2. one scan
// 3. 变体(-1 表示漏水, V存的水都能漏下)
// 4. 主要的变化就是每个bar有不同的宽度
class Solution {
public:
    int trap(vector<int>& height) {
        if(height.empty())
        {
            return 0;
        }
        
        int n = height.size();
        vector<int> left(n);
        int maxLeft = 0;
        for(int i = 0; i < n; i++)
        {
            // left is leak and have to build new wall after the leak to trap water
            if(height[i] == -1)
            {
                left[i] = 0;
                maxLeft = 0;
            }
            else
            {
                left[i] = maxLeft;
                maxLeft = max(maxLeft, height[i]);
            }
        }
        vector<int> right(n);
        int maxRight = 0;
        for(int i = n-1; i >= 0; i--)
        {
            if(height[i] == -1)
            {
                right[i] = 0;
                maxRight = 0;
            }
            else
            {
                right[i] = maxRight;
                maxRight = max(maxRight, height[i]);
            }
        }
        
        int total = 0;
        for(int i = 0; i < n; i++)
        {
            if(height[i] == -1)
            {
                continue;
            }
            int candidate = min(left[i], right[i]) - height[i];
            if(candidate > 0)
            {
                total += candidate;
            }
        }
        
        return total;
    }
    
    // one scan cannot do leak
     int trap2(vector<int>& height) {
        if(height.empty())
        {
            return 0;
        }

        int n = height.size();
        int i = 0;
        int j = n-1;
        int maxLeft = 0;
        int maxRight = 0;
        int total = 0;
        while(i < j)
        {
            if(height[i] < height[j])
            {
                if(height[i] > maxLeft)
                {
                    maxLeft = height[i];
                }
                else
                {
                    total += maxLeft - height[i];
                }
                i++;
            }
            else
            {
                if(height[j] > maxRight)
                {
                    maxRight = height[j];
                }
                else
                {
                    total += maxRight - height[j];
                }
                j--;
            }
        }

        return total;
    }

};
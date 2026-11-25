class Solution {
public:
    int getDays(vector<int>& weights, int limit)
    {
        int count = 0;
        int total = 0;
        for(int num : weights)
        {
            if(total + num > limit)
            {
                count++;
                total = 0;
            }

            total += num;
        }
        
        return count + 1;
    }
    
    int traverse(vector<int>& weights, int start, int end, int target)
    {
        if(start > end)
        {
            return -1;
        }
        
        if(start == end)
        {
            return start;
        }
        
        int mid = start + (end - start) / 2;
        int day = getDays(weights, mid);
        if(day > target)
        {
            return traverse(weights, mid+1, end, target);
        }
        else
        {
            return traverse(weights, start, mid, target);
        }
    }
    
    int shipWithinDays(vector<int>& weights, int D) {
        if(weights.empty())
        {
            return 0;
        }
        
        int maxVal = INT_MIN;
        int total = 0;
        for(int num : weights)
        {
            maxVal = max(maxVal, num);
            total += num;
        }
        
        // at least be able to carry single biggest item and at most ship all items in one load
        return traverse(weights, maxVal, total, D);
    }
};
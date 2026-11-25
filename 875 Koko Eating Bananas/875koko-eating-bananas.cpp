class Solution {
public:
    // Caution: 1. convert to double before ceil  
    // 2.even if hour == H we want to explore to lower value 
    int getHours(int speed, vector<int>& piles)
    {
        int total = 0;
        for(int num : piles)
        {
            total += ceil((double)num / speed);
        }
        
        return total;
    }
    
    int search(vector<int>& piles, int start, int end, int H)
    {
        // lean on the fast speed if in between
        if(start > end)
        {
            return -1; 
        }
        
        if(start == end)
        {
            return start;
        }
        
        int mid = start + (end - start) / 2;
        int hour = getHours(mid, piles);

        if(hour > H)
        {
            return search(piles, mid+1, end, H);
        }
        else
        {
            return search(piles, start, mid, H);
        }
    }
    int minEatingSpeed(vector<int>& piles, int H) {
        if(piles.empty())
        {
            return 0;
        }
        
        int n = piles.size();
        int maxVal = 0;
        for(int num : piles)
        {
            maxVal = max(maxVal, num);
        }
        
        return search(piles, 1, maxVal, H);
    }
};
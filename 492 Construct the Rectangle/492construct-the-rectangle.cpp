class Solution {
public:
    vector<int> constructRectangle(int area) {
        vector<int> ret(2,0);
        if(area <= 0)
        {
            return ret;
        }
        
        int mid = sqrt(area);
        for(int first = mid; first >= 1; first--)
        {
            if(area % first == 0)
            {
                int second = area / first;
                ret[0] = max(first,second);
                ret[1] = min(first,second);
                return ret;
            }
        }
        
        return ret;
    }
};
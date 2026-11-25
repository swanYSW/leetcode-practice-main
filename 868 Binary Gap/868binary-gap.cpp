class Solution {
public:
    int binaryGap(int N) {
        int prev = -1;
        int maxVal = 0;
        int pos = 0;
        while(N)
        {
            if(1 & N)
            {
                if(prev != -1)
                {
                    maxVal = max(maxVal, pos - prev);
                }
                prev = pos;
            }
            pos++;
            N >>= 1;
        }
        
        return maxVal;
    }
};
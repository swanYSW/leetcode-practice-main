class Solution {
public:
    // THREE WAY: this, three queue, heap 
    int nthUglyNumber(int n) {
        vector<int> vec(1,1);
        int i = 0, j = 0, k = 0;
        while((int)vec.size() < n)
        {
            int minVal = min(vec[i]*2, min(vec[j]*3,vec[k]*5));
            vec.push_back(minVal);
            if(minVal == vec[i] * 2)
            {
                i++;
            }
            if(minVal == vec[j] * 3)
            {
                j++;
            }
            if(minVal == vec[k] * 5)
            {
                k++;
            }
        }
        
        return vec.back();
    }
};
class Solution {
public:
    // i = 31 wont work
    vector<int> getCount(int num)
    {
        vector<int> vec(10,0);
        while(num)
        {
            int digit = num % 10;
            num /= 10;
            vec[digit]++;
        }
        
        return vec;
    }
    bool reorderedPowerOf2(int N) {
        for(int i = 0; i < 31; i++)
        {
            int candidate = (1 << i);
            if(getCount(candidate) == getCount(N))
            {
                return true;
            }
        }
        
        return false;
    }
};
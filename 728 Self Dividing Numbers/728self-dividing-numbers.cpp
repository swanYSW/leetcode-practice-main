class Solution {
public:
    bool isValid(int val)
    {
        if(val == 0)
        {
            return false;
        }
        int num = val;
        while(val)
        {
            int tem = val % 10;
            val /= 10;
            if(tem == 0 || num % tem != 0)
            {
                return false;
            }
        }
        
        return true;
    }
    vector<int> selfDividingNumbers(int left, int right) {
        vector<int> ret;
        for(int i = left; i <= right; i++)
        {
            if(isValid(i))
            {
                ret.push_back(i);
            }
        }
        
        return ret;
    }
};
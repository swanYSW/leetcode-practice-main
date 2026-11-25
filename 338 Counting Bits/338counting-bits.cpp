class Solution {
public:
    vector<int> pushNext(vector<int>& vec, int& diff)
    {
        int n = vec.size();
        for(int i = 0; i < n && diff > 0; i++)
        {
            vec.push_back(vec[i] + 1);
            diff--;
        }
        
        return vec;
    }
    vector<int> countBits(int num) {
        vector<int> ret;
        if(num < 0)
        {
            return ret;
        }
        
        ret.push_back(0);
        int diff = num;
        while(diff > 0)
        {
            ret = pushNext(ret, diff);
        }
        
        return ret;
        
    }
};
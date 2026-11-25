class Solution {
public:
    vector<int> grayCode(int n) {
        vector<int> ret;
        int upper = 1 << n;
        for(int i = 0; i < upper; i++)
        {
            ret.push_back(i ^ (i >> 1));
        }
        
        return ret;
    }
};
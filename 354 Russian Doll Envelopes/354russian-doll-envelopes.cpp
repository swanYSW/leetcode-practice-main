// Trick: sort descend if width same
bool isLess(vector<int>& left, vector<int>& right)
{
    if(left[0] == right[0])
    {
        return left[1] > right[1];
    }
    
    return left[0] < right[0];
}
class Solution {
public:
    int findLIS(vector<int>& vec)
    {
        int n = vec.size();
        vector<int> ret;
        for(int num : vec)
        {
            auto iter = lower_bound(ret.begin(), ret.end(), num);
            if(iter != ret.end())
            {
                *iter = num;
            }
            else
            {
                ret.push_back(num);
            }
        }
        
        return ret.size();
    }
    
    int maxEnvelopes(vector<vector<int>>& envelopes) {
        if(envelopes.empty())
        {
            return 0;
        }
        
        int n = envelopes.size();
        sort(envelopes.begin(), envelopes.end(), isLess);
        vector<int> vec;
        for(vector<int> num : envelopes)
        {
            vec.push_back(num[1]);
        }
        
        return findLIS(vec);
    }
};

typedef pair<int,int> Pair;
bool isLarge(const Pair& left, const Pair& right)
{
    return left.first > right.first;
}

class Solution {
public:

    vector<string> findRelativeRanks(vector<int>& nums) {
        if(nums.empty())
        {
            return vector<string>();
        }
        
        int n = nums.size();
        vector<string> ret(n);
        vector<Pair> vec(n); // value,idx
        for(int i = 0; i < n; i++)
        {
            vec[i] = make_pair(nums[i],i);
        }
        sort(vec.begin(), vec.end(), isLarge);
        for(int i = 0; i < n; i++)
        {
            int idx = vec[i].second;
            if (i == 0)
            {
                ret[idx] = "Gold Medal";
            }
            else if (i == 1)
            {
                ret[idx] = "Silver Medal";
            }
            else if (i == 2)
            {
                ret[idx] = "Bronze Medal";
            }
            else
            {
                ret[idx] = to_string(i+1);
            }
        }
        
        return ret;
    }
};
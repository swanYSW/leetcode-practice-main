typedef pair<int,int> Pair; // x, height
bool isLess(const Pair& left, const Pair& right)
{
    if(left.first == right.first)
    {
        return left.second > right.second;
    }
    else
    {
        return left.first < right.first;
    }
}
class Solution {
public:
    int maxHeight(multiset<int>& hash)
    {
        return hash.empty() ? 0 : *hash.rbegin();
    }
    // https://www.youtube.com/watch?v=8Kd-Tn_Rz7s
    vector<pair<int, int>> getSkyline(vector<vector<int>>& buildings) {
        vector<Pair> ret;
        if(buildings.empty())
        {
            return ret;
        }
        
        int n = buildings.size();
        vector<Pair> vec;
        for(vector<int> tem : buildings)
        {
            vec.push_back(Pair(tem[0], tem[2]));
            vec.push_back(Pair(tem[1], -tem[2]));
        }
        
        sort(vec.begin(), vec.end(), isLess);
        multiset<int> hash;
        for(Pair item : vec)
        {
            int x = item.first;
            bool isEnter = item.second > 0;
            int h = abs(item.second);
            if(isEnter)
            {
                if(h > maxHeight(hash))
                {
                    ret.push_back(Pair(x, h));
                }
                hash.insert(h);
            }
            else
            {
                hash.erase(hash.equal_range(h).first);
                if(h > maxHeight(hash))
                {
                    ret.push_back(Pair(x,maxHeight(hash)));
                }
            }
        }
        
        return ret;
    }
};
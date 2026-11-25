class Solution {
public:
    // be careful of overflow when computing distance
    // A(3,2), A(4,2)
    long getDist(pair<int,int>& left, pair<int,int>& right)
    {
        int tem1 = left.first - right.first;
        int tem2 = left.second - right.second;
        return tem1 * tem1 + tem2 * tem2;
    }
    int numberOfBoomerangs(vector<pair<int, int>>& points) {
        if(points.empty())
        {
            return 0;
        }
        
        int n = points.size();
        int ret = 0;
        for(int i = 0; i < n; i++)
        {
            map<long, int> hash;
            for(int j = 0; j < n; j++)
            {
                //if(i != j)
                //{
                    long dist = getDist(points[i], points[j]);
                    hash[dist]++;
                //}
            }
            
            for(map<long,int>::iterator iter = hash.begin(); iter != hash.end(); iter++)
            {
                int tem = iter->second;
                if(tem > 1)
                {
                    ret += tem * (tem - 1);
                }
            }
        }
        
        return ret;
    }
};
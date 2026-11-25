class Solution {
public:
    typedef pair<long, pair<int,int>> Pair; // dist, points
    long getDist(vector<int>& point)
    {
        return pow((long)point[0], 2) + pow((long)point[1], 2);
    }

    void swap(vector<Pair>& vec, int i, int j)
    {
        Pair tem = vec[i];
        vec[i] = vec[j];
        vec[j] = tem;
    }
    vector<Pair> findK(vector<Pair>& vec, int start, int end, int k)
    {
        if(start > end)
        {
            return vector<Pair>();
        }

        long tem = vec[start].first;
        int piv = start;
        for(int i = start+1; i <= end; i++)
        {
            if(vec[i].first < tem)
            {
                swap(vec, ++piv, i);
            }
        }
        swap(vec, start, piv);

        int qth = piv - start + 1;
        if(k == qth)
        {
            // get from begin to begin+piv
            return vector<Pair>(vec.begin(), vec.begin() + piv + 1);
        }
        else if(k < qth)
        {
            return findK(vec, start, piv-1, k);
        }
        else
        {
            return findK(vec, piv+1, end, k-qth);
        }
    }

    vector<vector<int>> kClosest(vector<vector<int>>& points, int K) {
        vector<vector<int>> ret;
        if(points.empty())
        {
            return ret;
        }

        int n = points.size();
        vector<Pair> vec(n);
        for(int i = 0; i < n; i++)
        {
            vector<int> point = points[i];
            vec[i] = Pair(getDist(point), make_pair(point[0], point[1]));
        }

        vector<Pair> kVec = findK(vec, 0, n-1, K);
        for(Pair item : kVec)
        {
            ret.push_back({item.second.first, item.second.second});
        }

        return ret;
    }
};
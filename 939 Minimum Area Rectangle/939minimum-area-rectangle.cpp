class Solution {
public:
    vector<int> getIntersectionArea(vector<int>& vec1, vector<int>& vec2)
    {
        int m = vec1.size();
        int n = vec2.size();
        sort(vec1.begin(), vec1.end());
        sort(vec2.begin(), vec2.end());
        vector<int> ret;
        int i = 0;
        int j = 0;
        int prev = INT_MAX;
        while(i < m && j < n)
        {
            if(vec1[i] < vec2[j])
            {
                i++;
            }
            else if(vec1[i] > vec2[j])
            {
                j++;
            }
            else
            {
                if(prev != INT_MAX)
                {
                    ret.push_back(vec1[i] - prev);
                }
                prev = vec1[i];
                i++;
                j++;
            }
        }

        return ret;
    }

    int minAreaRect(vector<vector<int>>& points) {
        if(points.empty())
        {
            return 0;
        }

        map<int, vector<int>> hash;
        for(vector<int> point : points)
        {
            hash[point[1]].push_back(point[0]);
        }

        int minArea = INT_MAX;
        for(map<int, vector<int>>::iterator iter = hash.begin(); iter != hash.end(); iter++)
        {
            auto iter2 = iter;
            iter2++;
            for(; iter2 != hash.end(); iter2++)
            {
                int rowDiff = iter2->first - iter->first;
                vector<int> vec1 = iter->second;
                vector<int> vec2 = iter2->second;
                vector<int> candidates = getIntersectionArea(vec1, vec2);
                for(int candidate : candidates)
                {
                    minArea = min(minArea, candidate * rowDiff);
                }
            }
        }

        return minArea == INT_MAX ? 0 : minArea;
    }

};
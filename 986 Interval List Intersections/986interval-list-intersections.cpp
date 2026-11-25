class Solution {
public:
    vector<vector<int>> intervalIntersection(vector<vector<int>>& firstList, vector<vector<int>>& secondList) {
        vector<vector<int>> ret;
        if(firstList.empty() || secondList.empty())
        {
            return ret;
        }
        int m = firstList.size();
        int n = secondList.size();
        int i = 0;
        int j = 0;
        while(i < m && j < n)
        {
            vector<int> first = firstList[i];
            vector<int> second = secondList[j];
            if(first[1] < second[0])
            {
                i++;
            }
            else if(second[1] < first[0])
            {
                j++;
            }
            else
            {
                int start = max(first[0], second[0]);
                int end = min(first[1], second[1]);
                ret.push_back({start, end});
                if(first[1] > second[1])
                {
                    j++;
                }
                else 
                {
                    i++;
                }
            }
        }
        return ret;
    }
};
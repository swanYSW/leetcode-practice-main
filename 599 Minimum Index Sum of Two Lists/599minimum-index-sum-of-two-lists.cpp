class Solution {
public:
    vector<string> findRestaurant(vector<string>& list1, vector<string>& list2) {
        vector<string> ret;
        if (list1.empty() || list2.empty())
        {
            return ret;   
        }
        
        int m = list1.size();
        int n = list2.size();
        map<string, int> hash;
        for(int i = 0; i < m; i++)
        {
            hash[list1[i]] = i;
        }
        
        int minIdx = INT_MAX;
        for(int i = 0; i < n; i++)
        {
            string tem = list2[i];
            if(hash.count(tem))
            {
                int idx = hash[tem] + i;
                if(idx < minIdx)
                {
                    ret.clear();
                    minIdx = idx;
                    ret.push_back(tem);
                }
                else if(idx == minIdx)
                {
                    ret.push_back(tem);
                }
            }
        }
        
        return ret;
    }
};
class Solution {
public:
    // not to include wall edge
    int leastBricks(vector<vector<int>>& wall) {
        if(wall.empty())
        {
            return 0;
        }
        
        int m = wall.size();
        map<int,int> hash;
        int maxVal = 0;
        for(int i = 0; i < m; i++)
        {
            vector<int> vec = wall[i];
            int total = 0;
            for(int j = 0; j < (int)vec.size()-1; j++)
            {
                total += vec[j];
                hash[total]++;
                //if(j == (int)vec.size()-1)
                //{
                  //  continue;
                //}
                maxVal = max(maxVal, hash[total]);
            }
        }
        
        return m - maxVal;
    }
};
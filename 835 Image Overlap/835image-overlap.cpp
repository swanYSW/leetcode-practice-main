class Solution {
public:
    // diff of all delta combination of 1 in matrix is the distance we want to move and it's frequency is the most overlap
    // Do not use abs for diff
    int largestOverlap(vector<vector<int>>& A, vector<vector<int>>& B) {
        if(A.empty() || B.empty())
        {
            return 0;
        }
        
        int m = A.size();
        int n = A[0].size();
        vector<pair<int,int>> vec1;
        vector<pair<int,int>> vec2;
        for(int i = 0; i < m * n; i++)
        {
            int row = i / n;
            int col = i % n;
            if(A[row][col] == 1)
            {
                vec1.push_back(make_pair(row,col));
            }
            if(B[row][col] == 1)
            {
                vec2.push_back(make_pair(row,col));
            }
        }
        
        map<pair<int,int>,int> hash;
        int maxVal = 0;
        for(auto num1 : vec1)
        {
            for(auto num2 : vec2)
            {
                pair<int,int> key = make_pair(num1.first - num2.first, num1.second - num2.second);
                hash[key]++;
                maxVal = max(maxVal, hash[key]);
            }
        }
        
        return maxVal;
    }
};
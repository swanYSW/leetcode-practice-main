class Solution {
public:
    vector<int> getNext(vector<int>& vec)
    {
        int n = vec.size();
        vector<int> ret(n+1,1);
        for(int i = n-1; i >= 1; i--)
        {
            ret[i] = vec[i] + vec[i-1];
        }
        
        return ret;
    }
    vector<vector<int>> generate(int numRows) {
        vector<vector<int>> ret;
        if(numRows <= 0)
        {
            return ret;
        }
        
        vector<int> vec(1,1);
        ret.push_back(vec);
        for(int i = 1; i < numRows; i++)
        {
            vec = getNext(vec);
            ret.push_back(vec);
        }
        
        return ret;
    }
};
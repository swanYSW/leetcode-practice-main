class Solution {
public:
    void getNext(vector<int>& vec, int k)
    {
        int n = vec.size();
        for(int i = k; i >= 1; i--)
        {
            vec[i] = vec[i] + vec[i-1];
        }
    }
    vector<int> getRow(int rowIndex) {
        if(rowIndex < 0)
        {
            return vector<int>();
        }
        
        vector<int> vec(rowIndex+1,1);
        for(int i = 0; i < rowIndex; i++)
        {
            getNext(vec, i);
        }
        
        return vec;
    }
};
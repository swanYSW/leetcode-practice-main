typedef pair<vector<int>, vector<int>> Pair;
class Solution {
public:
    void getVec(string str, vector<int>& odd, vector<int>& even)
    {
        int n = str.size();
        for(int i = 0; i < n; i++)
        {
            int idx = str[i] - 'a';
            if(i % 2 == 0)
            {
                even[idx]++;
            }
            else
            {
                odd[idx]++;
            }
        }
    }
    int numSpecialEquivGroups(vector<string>& A) {
        if(A.empty())
        {
            return 0;
        }
        
        int n = A.size();
        set<Pair> hash;
        for(string str : A)
        {
            vector<int> even(26,0);
            vector<int> odd(26,0);
            getVec(str, even, odd);
            hash.insert(Pair(even, odd));
        } 
        
        return hash.size();
    }
};
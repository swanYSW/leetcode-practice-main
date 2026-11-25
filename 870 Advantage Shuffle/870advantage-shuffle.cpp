typedef pair<int,int> Pair; // value, idx
bool isLess(const Pair& left, const Pair& right)
{
    return left.first < right.first;
}
class Solution {
public:
    vector<int> advantageCount(vector<int>& A, vector<int>& B) {
        if(A.empty() || B.empty())
        {
            return vector<int>();
        }
        
        int n = A.size();
        vector<int> ret(n);
        sort(A.begin(), A.end());
        vector<Pair> vec(n);
        for(int i = 0; i < n; i++)
        {
            vec[i] = Pair(B[i],i);
        }
        
        sort(vec.begin(), vec.end(), isLess);
        
        int end = n-1;
        int j = 0;
        for(int i = 0; i < n; i++)
        {
            if(A[i] > vec[j].first)
            {
                ret[vec[j].second] = A[i];
                j++;
            }
            else
            {
                ret[vec[end].second] = A[i];
                end--;
            }
        }
        
        return ret;
    }
};

// Accumulated maxVal
// Assumption: profit is consistent with difficulty level
typedef pair<int,int> Pair; 
bool isMore(const Pair& left, const Pair& right)
{
    return left.second > right.second;
}
bool isMore2(int left, int right)
{
    return left > right;
}
class Solution {
public:
    int maxProfitAssignment(vector<int>& difficulty, vector<int>& profit, vector<int>& worker) {
        if(worker.empty())
        {
            return 0;
        }
        
        int m = difficulty.size();
        int n = worker.size();
        sort(worker.begin(), worker.end(), isMore2);
        vector<Pair> vec(m);
        for(int i = 0; i < m; i++)
        {
            vec[i] = Pair(difficulty[i], profit[i]);
        }
        
        sort(vec.begin(), vec.end(), isMore);
        int ret = 0;
        int i = 0;
        int j = 0;
        while(i < m && j < n)
        {
            if(worker[j] >= vec[i].first)
            {
                ret += vec[i].second;
                j++;
            }
            else
            {
                i++;
            }
        }
        return ret;
    }
};
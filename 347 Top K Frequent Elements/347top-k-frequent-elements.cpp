// FOLLOW UP: 4 ways to do
// 1. bucket
// 2. max heap
// 3. min heap
// 4. quick select
typedef pair<int,int> Pair;
class Solution {
public:
    void swap(vector<Pair>& vec, int i, int j)
    {
        Pair tem = vec[i];
        vec[i] = vec[j];
        vec[j] = tem;
    }
    int findK(vector<Pair>& vec, int k, int start, int end)
    {
        if(start > end)
        {
            return -1;
        }
        int piv = start;
        int tem = vec[start].first;
        for(int i = start+1; i <= end; i++)
        {
            if(vec[i].first < tem)
            {
                swap(vec, ++piv, i);
            }
        }
        swap(vec, piv, start);
        int qth = piv-start+1;
        if(qth == k)
        {
            return piv;
        }
        else if(qth < k)
        {
            return findK(vec, k-qth, piv+1, end);
        }
        else
        {
            return findK(vec, k, start, piv-1);
        }
    }
    vector<int> topKFrequent(vector<int>& nums, int k) {
        if(nums.empty())
        {
            return vector<int>();
        }
        
        map<int,int> hash;
        for(int num : nums)
        {
            hash[num]++;
        }
        
        vector<Pair> vec;
        for(auto iter : hash)
        {
            // freq, val
            vec.push_back(Pair(iter.second, iter.first));
        }
        int n = vec.size();
        int piv = findK(vec, n-k+1, 0, n-1);
        vector<int> ret;
        for(int i = piv; i < n; i++)
        {
            ret.push_back(vec[i].second);
        }
        
        return ret;
    }
};
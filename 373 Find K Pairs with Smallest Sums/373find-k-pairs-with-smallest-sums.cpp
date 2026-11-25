class Solution {
public:
    typedef pair<int,pair<int,int>> Pair;
    struct cmp{
        bool operator()(const Pair& left, const Pair& right)
        {
            return left.first > right.first;
        }
    };
    vector<pair<int, int>> kSmallestPairs(vector<int>& nums1, vector<int>& nums2, int k) {
        vector<pair<int, int>> ret;
        if(nums1.empty() || nums2.empty())
        {
            return ret;
        }
        
        int m = nums1.size();
        int n = nums2.size();
        priority_queue<Pair, vector<Pair>, cmp> minHeap;
        for(int i = 0; i < n; i++)
        {
            int sum = nums1[0] + nums2[i];
            minHeap.push(Pair(sum, pair<int,int>(0,i)));
        }
        
        while(k-- > 0 && !minHeap.empty())
        {
            Pair top = minHeap.top();
            minHeap.pop();
            pair<int,int> tem = top.second;
            int row = tem.first;
            int col = tem.second;
            ret.push_back(make_pair(nums1[row], nums2[col]));
            if(row+1 < m)
            {
                int sum = nums1[row+1] + nums2[col];
                minHeap.push(Pair(sum,pair<int,int>(row+1,col)));
            }
        }
        
        return ret;
    }
};
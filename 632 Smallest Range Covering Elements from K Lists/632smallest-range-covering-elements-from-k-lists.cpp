typedef pair<int,int> Pair;
typedef pair<int, Pair> DoublePair;

struct cmp {
    bool operator()(const DoublePair& left, const DoublePair& right)  
    {
        return left.first > right.first;
    }
};
class Solution {
public:
    vector<Pair> mergeKSortedList(vector<vector<int>>& nums)
    {
        int n = nums.size();
        priority_queue<DoublePair, vector<DoublePair>, cmp> minHeap;
        vector<Pair> ret;
        if(n == 0)
        {
            return ret;
        }
        for(int i = 0; i < n; i++)
        {
            if(nums[i].size() > 0)
            {
                minHeap.push(DoublePair(nums[i][0], Pair(i,0))); // val, idx
            }
        }
        while(!minHeap.empty())
        {
            DoublePair top = minHeap.top();
            minHeap.pop();
            int val = top.first;
            int row = top.second.first;
            int col = top.second.second;
            ret.push_back(Pair(val, row));
            if(col + 1 < (int)nums[row].size())
            {
                minHeap.push(DoublePair(nums[row][col+1], Pair(row,col+1)));
            }
        }
        
        return ret;
    }
    
    // since given set is a pattern, then use number of unique chars instead of hit and miss
    vector<int> findMinStr(vector<Pair>& vec, int k)
    {
        vector<int> ret;
        if(vec.empty())
        {
            return ret;
        }
        
        int start = 0;
        int unique = 0;
        map<int,int> hash;
        int minRange = INT_MAX;
        int minStart = -1;
        int minEnd = -1;
        int n = vec.size();
        for(int end = 0; end < n; end++)
        {
            hash[vec[end].second]++;
            if(hash[vec[end].second] == 1)
            {
                unique++;
            }
            while(unique == k)
            {
                // check min candidate before move to right
                int candidate = vec[end].first - vec[start].first;
                if(candidate < minRange)
                {
                    minRange = candidate;
                    minStart = start;
                    minEnd = end;
                }
                hash[vec[start].second]--;
                if(hash[vec[start].second] == 0)
                {
                    unique--;
                }
                start++;
            }
        }

        return {vec[minStart].first, vec[minEnd].first};
    }
    
    vector<int> smallestRange(vector<vector<int>>& nums) {
        vector<int> ret;
        if(nums.empty())
        {
            return ret;
        }
        
        int n = nums.size();
        vector<Pair> vec = mergeKSortedList(nums);
        return findMinStr(vec, n);
    }
};
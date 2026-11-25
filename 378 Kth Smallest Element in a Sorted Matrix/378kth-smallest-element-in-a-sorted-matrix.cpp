    typedef pair<int,pair<int,int>> Pair; // val, idx
    struct cmp
    {
        bool operator()(const Pair& left, const Pair& right)
        {
            return left.first > right.first;
        }
    };
class Solution {
public:
    int kthSmallest(vector<vector<int>>& matrix, int k) {
        if(matrix.empty())
        {
            return 0;
        }
        
        int m = matrix.size();
        int n = matrix[0].size();
        priority_queue<Pair, vector<Pair>, cmp> minHeap;
        for(int i = 0; i < m; i++)
        {
            minHeap.push(Pair(matrix[i][0], make_pair(i,0)));
        }
        
        int count = 0;
        while(!minHeap.empty())
        {
            Pair top = minHeap.top();
            int row = top.second.first;
            int col = top.second.second;
            count++;
            if(count == k)
            {
                return top.first;
            }

            minHeap.pop();
            if(col+1 < n)
            {
                minHeap.push(Pair(matrix[row][col+1], make_pair(row,col+1)));
            }
        }
        
        return 0;
    }
};
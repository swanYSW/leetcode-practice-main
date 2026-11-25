class Solution {
public:
    int maxChunksToSorted(vector<int>& arr) {
        if(arr.empty())
        {
            return 0;
        }
        
        int end = -1;
        int n = arr.size();
        int cnt = 0;
        for(int i = 0; i < n; i++)
        {
            end = max(arr[i], end);
            if(end == i)
            {
                cnt++;
            }
        }
        
        return cnt;
    }
};
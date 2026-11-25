class Solution {
public:
    // base case, from start to n-1 element meet requirement
    // think about 0,1,4,5,6 the result is n-start = 3
    int search(vector<int>& citations, int start, int end)
    {
        int n = citations.size();
        if(start > end)
        {
            return n-start;
        }
        
        int mid = start + (end - start) / 2;
        if(citations[mid] == n-mid)
        {
            return citations[mid];
        }
        else if(citations[mid] > n-mid)
        {
            return search(citations, start, mid-1);
        }
        else 
        {
            return search(citations, mid+1, end);
        }
    }
    int hIndex(vector<int>& citations) {
        if(citations.empty())
        {
            return 0;
        }
        
        int n = citations.size();
        return search(citations, 0, n-1);
    }
};
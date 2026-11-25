// Forward declaration of isBadVersion API.
bool isBadVersion(int version);

// Note: if not return after mid, then need to return at beginning
class Solution {
public:
    int search(int start, int end)
    {
        if(start > end)
        {
            return -1;
        }
        if(start == end)
        {
            return start;
        }
        int mid = start + (end - start) / 2;
        bool isBad = isBadVersion(mid);
        if(!isBad)
        {
            return search(mid+1,end);
        }
        else
        {
            return search(start,mid);
        }
    }
    int firstBadVersion(int n) {
        return search(1, n);
    }
};
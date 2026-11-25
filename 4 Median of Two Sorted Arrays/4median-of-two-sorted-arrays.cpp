class Solution {
public:
    // https://www.youtube.com/watch?v=KB9IcSCDQ9k
    int search(vector<int>& num1, vector<int>& num2, int start, int end, int k)
    {
        if(start >= end)
        {
            return start;
        }
        int mCandidate = start + (end - start) / 2;
        int nCandidate = k - mCandidate;
        if(num1[mCandidate] < num2[nCandidate-1])
        {
            return search(num1, num2, mCandidate+1, end, k);
        }
        else
        {
            return search(num1, num2, start, mCandidate, k);
        }
    }
    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {
        int n1 = nums1.size();
        int n2 = nums2.size();
        int k = (n1 + n2 + 1) / 2;
        // smaller one faster to converge
        if(n1 > n2)
        {
            return findMedianSortedArrays(nums2, nums1);
        }
        // search on smaller one space
        int m = search(nums1, nums2, 0, n1, k);
        int n = k - m;
        int median1 = max(m-1 >= 0 ? nums1[m-1] : INT_MIN, n-1 >= 0 ? nums2[n-1] : INT_MIN);
        if((n1+n2) % 2 == 1)
        {
            return median1;
        }
        int median2 = min(m < n1 ? nums1[m]: INT_MAX, n < n2 ? nums2[n] : INT_MAX);
        return (double)(median1 + median2) / 2;
    }
};
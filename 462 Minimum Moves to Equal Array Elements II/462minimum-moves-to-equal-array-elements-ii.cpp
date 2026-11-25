class Solution {
public:
    void swap(vector<int>& vec, int i, int j)
    {
        int tem = vec[i];
        vec[i] = vec[j];
        vec[j] = tem;
    }
    int findKth(vector<int>& vec, int k, int start, int end)
    {
        if(start > end)
        {
            return -1;
        }
        int tem = vec[start];
        int piv = start;
        for(int i = start+1; i <= end; i++)
        {
            if(vec[i] < tem)
            {
                swap(vec, i, ++piv);
            }
        }
        swap(vec, start, piv);
        int kth = piv - start + 1;
        if(kth == k)
        {
            return tem;
        }
        else if(kth > k)
        {
            return findKth(vec, k, start, piv-1);
        }
        else
        {
            return findKth(vec, k-kth, piv+1, end);
        }
    }
    int minMoves2(vector<int>& nums) {
        if(nums.empty())
        {
            return 0;
        }
        
        int n = nums.size();
        int median = 0;
        if(n % 2 == 1)
        {
            median = findKth(nums, n/2+1, 0, n-1);
        }
        else
        {
            median = (double)findKth(nums, n/2, 0, n-1) / 2 + (double)findKth(nums, n/2+1, 0, n-1) / 2;
        }
        
        int total = 0;
        for(int i = 0; i < n; i++)
        {
            total += abs(nums[i] - median);
        }
        
        return total;
    }
};
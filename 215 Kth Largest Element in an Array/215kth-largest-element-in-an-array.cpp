class Solution {
public:
    // ALERT: findK is to get kth smallest element, here look for kth largest element
    void swap(vector<int>& nums, int i, int j)
    {
        int tem = nums[i];
        nums[i] = nums[j];
        nums[j] = tem;
    }
    int findK(vector<int>& nums, int start, int end, int k)
    {
        if(start > end)
        {
            return -1;
        }
        int piv = start;
        int tem = nums[start];
        for(int i = start+1; i <= end; i++)
        {
            if(nums[i] < tem)
            {
                swap(nums, i, ++piv);
            }
        }
        swap(nums, piv, start);
        int qth = piv - start + 1;
        if(qth == k)
        {
            return nums[piv];
        }
        else if(qth < k)
        {
            return findK(nums,piv+1,end,k-qth);
        }
        else
        {
            return findK(nums,start,piv-1,k);
        }
    }
    int findKthLargest(vector<int>& nums, int k) {
        if(nums.empty())
        {
            return -1;
        }
        
        int n = nums.size();
        return findK(nums,0,n-1,n-k+1);
    }
};
class Solution {
public:
    // Longest Mountain in Array
    // Same as Find Peak Element except no two neighbor higher case
    int search(vector<int>& nums, int start, int end)
    {
        if(start == end)
        {
            return start;
        }
        
        if(start + 1 == end)
        {
           return nums[start] > nums[end] ? start : end;
        }
        
        int mid = start + (end - start) / 2;
        if(nums[mid-1] < nums[mid] && nums[mid] > nums[mid+1])
        {
            return mid;
        }
        else if(nums[mid-1] < nums[mid])
        {
            return search(nums,mid+1,end);
        }
        else
        {
            return search(nums,start,mid-1);
        }
    }
    
    int peakIndexInMountainArray(vector<int>& A) {
        if(A.empty())
        {
            return -1;
        }
        
        int n = A.size();
        return search(A,0,n-1);
    }
};
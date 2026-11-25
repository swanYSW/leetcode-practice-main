class Solution {
public:
    int search(vector<int>& nums, int start, int end)
    {
        if(start == end)
        {
            return start;
        }
        if(start+1 == end)
        {
            int maxVal = max(nums[start],nums[end]);
            return maxVal == nums[start] ? start : end;
        }
        
        int mid = start + (end - start) / 2;
        if(nums[mid] > nums[mid-1] && nums[mid] > nums[mid+1])
        {
            return mid;
        }
        else if(nums[mid] > nums[mid-1])
        {
            return search(nums, mid+1, end);
        }
        else 
        {
            return search(nums,start,mid-1);
        }
    }
    int findPeakElement(vector<int>& nums) {
        if(nums.empty())
        {
            return 0;
        }
        
        int n = nums.size();
        return search(nums,0,n-1);
    }
};
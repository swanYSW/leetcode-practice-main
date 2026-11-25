class Solution {
public:
    int searchRec(vector<int>& nums, int start, int end, int target)
    {
        if(start > end)
        {
            return -1;
        }
        
        int mid = start + (end - start) / 2;
        if(nums[mid] == target)
        {
            return mid;
        }
        else if(nums[start] <= nums[mid])
        {
            if(nums[start] <= target && target < nums[mid])
            {
                return searchRec(nums,start,mid-1,target);
            }
            else
            {
                return searchRec(nums,mid+1,end,target);
            }
        }
        else
        {
            if(nums[mid] < target && target <= nums[end])
            {
                return searchRec(nums,mid+1,end,target);
            }
            else
            {
                return searchRec(nums,start,mid-1,target);
            }
        }
    }
    int search(vector<int>& nums, int target) {
        if(nums.empty())
        {
            return -1;
        }
        
        int n = nums.size();
        return searchRec(nums,0,n-1,target);
    }
};
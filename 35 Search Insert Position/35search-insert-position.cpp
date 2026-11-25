class Solution {
public:
    int searchRec(vector<int>& nums, int target, int start, int end)
    {
        if(start > end)
        {
            return start;
        }
        int mid = start + (end - start) / 2;
        if(nums[mid] == target)
        {
            return mid;
        }
        else if(nums[mid] < target)
        {
            return searchRec(nums,target,mid+1,end);
        }
        else
        {
            return searchRec(nums,target,start,mid-1);
        }
    }
    int searchInsert(vector<int>& nums, int target) {
        if(nums.empty())
        {
            return 0;
        }
        
        int n = nums.size();
        return searchRec(nums,target,0,n-1);
    }
};

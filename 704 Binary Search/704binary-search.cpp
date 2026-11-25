class Solution {
public:
    int searchRec(vector<int>& nums, int target, int start, int end)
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
        else if(nums[mid] < target)
        {
            return searchRec(nums,target,mid+1,end);
        }
        else
        {
            return searchRec(nums,target,start,mid-1);
        }
    }
    int search(vector<int>& nums, int target) {
        if(nums.empty())
        {
            return -1;
        }
        
        int n = nums.size();
        return searchRec(nums,target,0,n-1);
    }
}; 
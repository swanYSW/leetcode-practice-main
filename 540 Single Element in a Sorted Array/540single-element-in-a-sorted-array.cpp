class Solution {
public:
    int search(vector<int>& nums, int start, int end)
    {
        if(start == end)
        {
            return nums[start];
        }
        
        int mid = start + (end - start) / 2;
        if(mid % 2 == 0)
        {
            if(nums[mid] == nums[mid-1])
            {
                return search(nums,start,mid-2);
            }
            else if(nums[mid] == nums[mid+1])
            {
                return search(nums,mid+2,end);
            }
            else
            {
                return nums[mid];
            }
        }
        else
        {
            if(nums[mid] == nums[mid-1])
            {
                return search(nums,mid+1,end);
            }
            else if(nums[mid] == nums[mid+1])
            {
                return search(nums,start,mid-1);
            }
            else
            {
                return nums[mid];
            }
        }
    }
    int singleNonDuplicate(vector<int>& nums) {
        if(nums.empty())
        {
            return 0;
        }
        
        int n = nums.size();
        return search(nums,0,n-1);
    }
};
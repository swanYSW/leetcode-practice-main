class Solution {
public:
    int search(vector<int>& nums, int start, int end)
    {
        if(start+1 == end)
        {
            return min(nums[start],nums[end]);
        }
        int mid = start + (end - start) / 2;
        if(nums[start] < nums[end])
        {
            return nums[start];
        }
        if(nums[start] <= nums[mid])
        {
            return search(nums,mid,end);
        }
        else
        {
            return search(nums,start,mid);
        }
    }
    int findMin(vector<int>& nums) {
        if(nums.empty())
        {
            return -1;
        }
        
        int n = nums.size();
        if(n == 1)
        {
            return nums[0];
        }
        
        return search(nums,0,n-1);
    }
};
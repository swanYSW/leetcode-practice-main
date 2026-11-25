class Solution {
public:
    // Read O(logN) similiar to First Bad Version
    int searchLeft(vector<int>& nums, int start, int end, int target)
    {
        if(start > end)
        {
            return -1;
        }

        // CAUTION
        if(start == end)
        {
            return nums[start] == target ? start : -1;
        }

        int mid = start + (end - start) / 2;
        if(nums[mid] < target)
        {
            return searchLeft(nums, mid+1, end, target);
        }
        else if(nums[mid] > target)
        {
            return searchLeft(nums, start, mid-1, target);
        }
        else
        {
            return searchLeft(nums, start, mid, target);
        }
    }

    int searchRight(vector<int>& nums, int start, int end, int target)
    {
        if(start > end)
        {
            return -1;
        }

        if(start == end)
        {
            return nums[start] == target ? start : -1;
        }
        else if(start + 1 == end)
        {
            return nums[end] == target ? end : start;
        }

        int mid = start + (end - start) / 2;
        if(nums[mid] > target)
        {
            return searchRight(nums, start, mid-1, target);
        }
        // else if(nums[mid] < target)
        // {
        //     return searchRight(nums, mid+1, end, target);
        // }
        else 
        {
            return searchRight(nums, mid, end, target);
        }
    }

    vector<int> searchRange(vector<int>& nums, int target) {
        vector<int> ret(2,-1);
        if(nums.empty())
        {
            return ret;
        }

        int n = nums.size();
        int leftIdx = searchLeft(nums, 0, n-1, target);
        if(leftIdx == -1)
        {
            return ret;
        }
        int rightIdx = searchRight(nums, leftIdx, n-1, target);
        if(rightIdx == -1)
        {
            return ret;
        }

        ret[0] = leftIdx;
        ret[1] = rightIdx;
        return ret;
    }
};
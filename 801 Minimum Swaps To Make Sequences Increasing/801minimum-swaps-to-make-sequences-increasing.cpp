class Solution {
public:
    int minSwap(vector<int>& nums1, vector<int>& nums2) {
        int n = nums1.size();
        int swap = 1;
        int notSwap = 0;
        for(int i = 1; i < n; i++)
        {
            int newSwap = INT_MAX;
            int newNotSwap = INT_MAX;
            if(nums1[i] > nums1[i-1] && nums2[i] > nums2[i-1])
            {
                newSwap = swap + 1;
                newNotSwap = notSwap;
            }
            if(nums2[i] > nums1[i-1] && nums1[i] > nums2[i-1])
            {
                newSwap = min(newSwap, notSwap + 1);
                newNotSwap = min(newNotSwap, swap);
            }
            swap = newSwap;
            notSwap = newNotSwap;
        }
        return min(swap, notSwap);
    }
};
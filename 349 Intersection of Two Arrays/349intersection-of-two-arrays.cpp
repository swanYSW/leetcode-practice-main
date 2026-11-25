class Solution {
public:
    vector<int> intersection(vector<int>& nums1, vector<int>& nums2) {
        vector<int> ret;
        if(nums1.empty() || nums2.empty())
        {
            return ret;
        }
        
        sort(nums1.begin(), nums1.end());
        sort(nums2.begin(), nums2.end());
        int m = nums1.size();
        int n = nums2.size();
        int i = 0;
        int j = 0;
        while(i < m && j < n)
        {
            if(nums1[i] == nums2[j])
            {
                ret.push_back(nums1[i]);
                i++;
                while(i < m && nums1[i] == nums1[i-1])
                {
                    i++;
                }
                j++;
                while(j < n && nums2[j] == nums2[j-1])
                {
                    j++;
                }
            }
            else if(nums1[i] < nums2[j])
            {
                i++;
            }
            else
            {
                j++;
            }
        }
        
        return ret;
    }
};
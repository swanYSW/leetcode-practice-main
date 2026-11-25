class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        vector<int> ret;
        if(nums.empty())
        {
            return ret;
        }
        
        int n = nums.size();
        int tem1 = 0;
        int tem2 = 0;
        int count1 = 0;
        int count2 = 0;
        for(int i = 0; i < n; i++)
        {
            if(nums[i] == tem1)
            {
                count1++;
            }
            else if(nums[i] == tem2)
            {
                count2++;
            }
            else if(count1 == 0)
            {
                tem1 = nums[i];
                count1 = 1;
            }
            else if(count2 == 0)
            {
                tem2 = nums[i];
                count2 = 1;
            }
            else
            {
                count1--;
                count2--;
            }
        }
        
        int cnt1 = 0;
        int cnt2 = 0;
        for(int i = 0; i < n; i++)
        {
            if(nums[i] == tem1)
            {
                cnt1++;
            }
            else if(nums[i] == tem2)
            {
                cnt2++;
            }
        }
        int val = n / 3;
        if(cnt1 > val)
        {
            ret.push_back(tem1);
        }
        if(cnt2 > val)
        {
            ret.push_back(tem2);
        }
        
        return ret;
    }
};
class Solution {
public:
    int majorityElement(vector<int>& nums) {
        if(nums.empty())
        {
            return 0;
        }

        int n = nums.size();
        int tem = nums[0];
        int count = 1;
        for(int i = 1; i < n; i++)
        {
            if(tem == nums[i])
            {
                count++;
            }
            else
            {
                count--;
                if(count <= 0)
                {
                    tem = nums[i];
                    count = 1;
                }
            }
        }

        return tem;
    }
};
class Solution {
public:
    string convert(vector<int>& nums, int start, int end)
    {
        if(start == end)
        {
            return to_string(nums[start]);
        }
        else
        {
            return to_string(nums[start]) + "->" + to_string(nums[end]);
        }
    }
    vector<string> summaryRanges(vector<int>& nums) {
        vector<string> ret;
        if(nums.empty())
        {
            return ret;
        }
        
        int n = nums.size();
        int start = 0;
        for(int i = 1; i < n; i++)
        {
            if(nums[i] != nums[i-1] + 1)
            {
                string str = convert(nums, start, i-1);
                ret.push_back(str);
                start = i;
            }
        }
        string str = convert(nums,start,n-1);
        ret.push_back(str);
        return ret;
    }
};
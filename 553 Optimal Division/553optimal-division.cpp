class Solution {
public:
    // "1000/(100/10/2)"
    string optimalDivision(vector<int>& nums) {
        if(nums.empty())
        {
            return "";
        }
        
        string ret = to_string(nums[0]);
        int n = nums.size();
        if(n == 1)
        {
            return ret;
        }
        else if(n == 2)
        {
            return ret + '/' + to_string(nums[1]);
        }
        else
        {
            ret += "/(";
            for(int i = 1; i < n; i++)
            {
                string str = to_string(nums[i]);
                ret += str;
                if(i != n-1)
                {
                    ret += '/';
                }
            }
            ret += ')';
            return ret;
        }
    }
};
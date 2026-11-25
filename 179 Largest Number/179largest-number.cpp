    bool isMore(const int left, const int right)
    {
        string strLeft = to_string(left);
        string strRight = to_string(right);
        return strLeft + strRight > strRight + strLeft;
    }
class Solution {
public:
    string trim(const string& str)
    {
        int n = str.size();
        int i = 0;
        while(i < n && str[i] == '0')
        {
            i++;
        }
        if(i == n)
        {
            return "0";
        }
        else
        {
            return str.substr(i);
        }
    }
    string largestNumber(vector<int>& nums) {
        if(nums.empty())
        {
            return "";
        }
        
        int n = nums.size();
        sort(nums.begin(),nums.end(),isMore);
        string ret = "";
        for(int i = 0; i < n; i++)
        {
            ret += to_string(nums[i]);
        }
    
        ret = trim(ret);
        return ret;
    }
};

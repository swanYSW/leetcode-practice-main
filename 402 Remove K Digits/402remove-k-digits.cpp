class Solution {
public:
    // remove peak element (largger than right) from left to right 
    // remove left greater element 
    string removeKdigits(string num, int k) {
        if(num.empty())
        {
            return "0";
        }
        
        int n = num.size();
        if(k >= n)
        {
            return "0";
        }
        stack<char> sta;
        for(int i = 0; i < n; i++)
        {
            while(!sta.empty() && sta.top() > num[i] && k > 0)
            {
                sta.pop();
                k--;
            }
            sta.push(num[i]);
        }
        
        while(!sta.empty() && k > 0)
        {
            sta.pop();
            k--;
        }
        if(sta.empty())
        {
            return "0";
        }
        string ret = "";
        while(!sta.empty())
        {
            ret = sta.top() + ret;
            sta.pop();
        }
        int current = 0;
        int len = ret.size();
        while(current < len && ret[current] == '0')
        {
            current++;
        }
        if(current == len)
        {
            return "0";
        }
        return ret.substr(current);
    }
};
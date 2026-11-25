class Solution {
public:
    typedef pair<char, int> Pair;
    string removeDuplicates(string s, int k) {
        if(s.empty() || k <= 0)
        {
            return "";
        }
        
        stack<Pair> sta;
        for(char ch : s)
        {
            if(sta.empty() || sta.top().first != ch)
            {
                sta.push(Pair(ch, 1));
            }
            else
            {
                sta.top().second++;
                if(sta.top().second == k)
                {
                    sta.pop();
                }
            }
        }
        
        string ret = "";
        while(!sta.empty())
        {
            Pair top = sta.top();
            sta.pop();
            ret = string(top.second, top.first) + ret;
        }
        
        return ret;
    }
};
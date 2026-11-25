class Solution {
public:
    // same as recursively solve nested bracket
    bool isDigit(string ch)
    {
        return ch >= "0" && ch <= "9";
    }
    int convert(string str)
    {
        stringstream ss(str);
        int num;
        ss >> num;
        return num;
    }
    string repeatStr(const string& str, int num)
    {
        string ret = "";
        while(num-- > 0)
        {
            ret += str;
        }
        
        return ret;
    }
    string decodeString(string s) {
        string ret = "";
        if(s.empty())
        {
            return ret;
        }
        
        int n = s.size();
        stack<string> sta;
        for(int i = 0; i < n; i++)
        {
            if(s[i] != ']')
            {
                sta.push(string(1,s[i]));
            }
            else
            {
                string tem = "";
                while(!sta.empty() && sta.top() != "[")
                {
                    string top = sta.top();
                    sta.pop();
                    tem = top + tem;
                }
                sta.pop();
                string k = "";
                while(!sta.empty() && isDigit(sta.top()))
                {
                    string top = sta.top();
                    sta.pop();
                    k = top + k;
                }
                int num = convert(k);
                string newStr = repeatStr(tem,num);
                sta.push(newStr);
            }
        }
        while(!sta.empty())
        {
            string top = sta.top();
            sta.pop();
            ret = top + ret;
        }
        
        return ret;
    }
};
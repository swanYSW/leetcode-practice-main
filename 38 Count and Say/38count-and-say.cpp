class Solution {
public:
    string convert(int num)
    {
        stringstream ss;
        ss << num;
        return ss.str();
    }
    string getNext(const string& str)
    {
        string ret = "";
        int count = 1;
        char tem = str[0];
        for(int i = 1; i < str.size(); i++)
        {
            if(str[i] == tem)
            {
                count++;
            }
            else
            {
                ret += convert(count);
                ret += tem;
                tem = str[i];
                count = 1;
            }
        }
        ret += convert(count);
        ret += tem;
        return ret;
    }
    string countAndSay(int n) {
        if(n <= 0)
        {
            return "";
        }
        
        string str(1,'1');
        for(int i = 1; i < n; i++)
        {
            str = getNext(str);
        }
        
        return str;
    }
};
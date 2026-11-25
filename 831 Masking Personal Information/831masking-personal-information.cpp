class Solution {
public:
    bool isNum(char ch)
    {
        return ch >= '0' && ch <= '9';
    }
    string maskPII(string S) {
        if(S.empty())
        {
            return "";
        }
        
        int n = S.size();
        string ret = "";
        // Email
        if(S.find('@') != string::npos)
        {
            int pos = S.find("@");
            string right = "@";
            for(int i = pos+1; i < n; i++)
            {
                right += tolower(S[i]);
            }
            string tem = S.substr(0, pos);
            char first = tolower(tem[0]);
            char last = tolower(tem[tem.size()-1]);
		    string left = string(1, first) + "*****" + string(1, last);
            ret = left + right;
            return ret;
        }
        // Phone
        else
        {
            for(int i = 0; i < n; i++)
            {
                if(isNum(S[i]))
                {
                    ret += S[i];
                }
            }
            
            int len = ret.size();
            string ret2 = "";
            if(len > 10)
            {
                ret2 += '+';
                for(int i = len-10; i > 0; i--)
                {
                    ret2 += "*";
                }
                ret2 += "-";
            }
            
            ret2 += "***-***-";
            ret2 += ret.substr(len-4); 
            return ret2;
        }
        
    }
};
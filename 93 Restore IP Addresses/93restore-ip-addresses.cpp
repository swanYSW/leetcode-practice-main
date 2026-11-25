class Solution {
public:
    bool isValid(string& str)
    {
        if(str.empty())
        {
            return false;
        }
        int n = str.size();
        if(str[0] == '0')
        {
            return n == 1;
        }
        int num = stoi(str);
        return num >= 0 && num <= 255;
    }
    void traverse(vector<string>& ret, string s, string str, int pos, int n, int count)
    {
        if(count == 0)
        {
            if(pos == n)
            {
                ret.push_back(str.substr(0,(int)str.size()-1));
                return ;    
            }
            else
            {
                return ;
            }
        }

        for(int i = 1; i <= 3; i++)
        {
            if(pos+i <= n)
            {
                string tem = s.substr(pos,i);
                if(isValid(tem))
                {
                    traverse(ret,s,str + tem + '.',pos+i,n, count-1);
                }
            }
        }
    }
    vector<string> restoreIpAddresses(string s) {
        vector<string> ret;
        if(s.empty())
        {
            return ret;
        }
        
        int n = s.size();
        traverse(ret,s,"",0,n,4);
        return ret;
    }
};
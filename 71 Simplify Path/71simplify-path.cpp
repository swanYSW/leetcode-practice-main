class Solution {
public:
    // rule https://discuss.leetcode.com/topic/20502/can-someone-please-explain-what-does-simplify-means-in-this-context/16
    // '//' gives "" after parse
    vector<string> split(const string& str, char delimiter)
    {
        stringstream ss(str);
        vector<string> ret;
        string line = "";
        while(getline(ss, line, delimiter))
        {
            ret.push_back(line);
        }
        return ret;
    }
    string simplifyPath(string path) {
        if(path.empty())
        {
            return "";
        }
        
        stack<string> sta;
        vector<string> vec = split(path, '/');
        int n = vec.size();
        for(int i = 0; i < n; i++)
        {
            if(vec[i] == "." || vec[i] == "")
            {
                continue;
            }
            else if(vec[i] == "..")
            {
                if(!sta.empty())
                {
                    sta.pop();
                }
            }
            else
            {
                sta.push(vec[i]);
            }
        }
        
        string ret = "";
        if(sta.empty())
        {
            return "/";
        }
        while(!sta.empty())
        {
            string tem = sta.top();
            sta.pop();
            ret = "/" + tem + ret;
        }
        return ret;
    }
};
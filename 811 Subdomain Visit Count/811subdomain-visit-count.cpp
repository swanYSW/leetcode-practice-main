class Solution {
public:
    vector<string> split(string str, char limiter)
    {
        vector<string> ret;
        stringstream ss(str);
        string line = "";
        while(getline(ss, line, limiter))
        {
            ret.push_back(line);
        }
        
        return ret;
    }
    vector<string> subdomainVisits(vector<string>& cpdomains) {
        vector<string> ret;
        if(cpdomains.empty())
        {
            return ret;
        }
        
        int n = cpdomains.size();
        map<string, int> hash;
        for(int i = 0; i < n; i++)
        {
            vector<string> vec = split(cpdomains[i], ' ');
            int count = stoi(vec[0]);
            vector<string> tem = split(vec[1], '.');
            string str = "";
            for(int j = tem.size()-1; j >= 0; j--)
            {
                if(str == "")
                {
                    str = tem[j];
                }
                else
                {
                    str = tem[j] + "." + str;
                }
                hash[str] += count;
            }
        }
        
        for(auto& iter : hash)
        {
            string tem = to_string(iter.second) + " " + iter.first;
            ret.push_back(tem);
        }
        
        return ret;
    }
};
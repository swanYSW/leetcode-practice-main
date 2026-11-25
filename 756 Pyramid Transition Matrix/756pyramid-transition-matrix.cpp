class Solution {
public:
    // Remember to put "" to ret!!
    bool traverse(string str, map<string,vector<char>>& hash)
    {
        if(str.size() == 1)
        {
            return true;
        }
        
        vector<string> ret;
        ret.push_back("");
        int n = str.size();
        for(int k = 1; k < n; k++)
        {
            string tem = str.substr(k-1,2);
            if(!hash.count(tem))
            {
                return false;
            }
            
            vector<char> vec = hash[tem];
            vector<string> ret2;
            for(int i = 0; i < vec.size(); i++)
            {
                for(int j = 0; j < ret.size(); j++)
                {
                    ret2.push_back(ret[j] + vec[i]);
                }
            }
            ret = ret2;
        }
        for(int i = 0; i < ret.size(); i++)
        {
            if(traverse(ret[i], hash))
            {
                return true;
            }
        }
        
        return false;
    }
    bool pyramidTransition(string bottom, vector<string>& allowed) {
        if(bottom.empty())
        {
            return false;
        }
        
        map<string, vector<char>> hash;
        int n = allowed.size();
        for(int i = 0; i < n; i++)
        {
            string str = allowed[i];
            string key = str.substr(0,2);
            hash[key].push_back(str[2]);
        }
        
        return traverse(bottom, hash);
    }
};
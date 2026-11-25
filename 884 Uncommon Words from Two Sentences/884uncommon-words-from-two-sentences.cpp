class Solution {
public:
    vector<string> split(string str, char delimiter)
    {
        vector<string> ret;
        stringstream ss(str);
        string line = "";
        while(getline(ss, line, delimiter))
        {
            ret.push_back(line);
        }
        
        return ret;
    }
    vector<string> uncommonFromSentences(string A, string B) {
        vector<string> ret;
        if(A.empty() || B.empty())
        {
            return ret;
        }
        
        vector<string> vec1 = split(A, ' ');
        vector<string> vec2 = split(B, ' ');
        map<string,int> hash;
        for(string str : vec1)
        {
            hash[str]++;
        }
        for(string str : vec2)
        {
            hash[str]++;
        }
        
        for(auto& iter : hash)
        {
            if(iter.second == 1)
            {
                ret.push_back(iter.first);
            }
        }
        return ret;
    }
};
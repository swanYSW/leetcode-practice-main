class Solution {
public:
    // FOLLOW UP: 假设单词之间没有空格怎么办？例如 pattern: “a a a a” input : “asd asd asd asd”
    vector<string> split(const string& str, char delimitor)
    {
        vector<string> ret;
        string line = "";
        stringstream ss(str);
        while(getline(ss, line, delimitor))
        {
            ret.push_back(line);
        }
        
        return ret;
    }
    bool wordPattern(string pattern, string str) {
        int m = pattern.size();
        vector<string> vec = split(str, ' ');
        int n = vec.size();
        if (m != n)
        {
            return false;
        }
        
        map<char, string> hash;
        set<string> result;
        for(int i = 0; i < n; i++)
        {
            if(hash.count(pattern[i]))
            {
                if(hash[pattern[i]] != vec[i])
                {
                    return false;
                }
                else
                {
                    continue;
                }
            }
            else
            {
                if(result.count(vec[i]))
                {
                    return false;
                }
                else
                {
                    hash.insert(make_pair(pattern[i],vec[i]));
                    result.insert(vec[i]);
                }
            }
        }
        
        return true;
    }
}; 
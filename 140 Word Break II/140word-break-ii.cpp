class Solution {
public:
    // Look for Word break for time complexity
    // Tries
    void traverse(vector<string>& ret, string s, int pos, string str, set<string>& dict)
    {
        int n = s.size();
        if(pos == n)
        {
            str = str.substr(0, str.size() - 1);
            ret.push_back(str);
            return ;
        }

        for(int i = pos; i < n; i++)
        {
            string candidate = s.substr(pos, i-pos+1);
            if(dict.count(candidate))
            {
                traverse(ret, s, i+1, str + candidate + ' ', dict);
            }
        }
    }

    vector<string> traverse2(string s, int pos, set<string>& dict, map<int, vector<string>>& hash)
    {
        vector<string> ret;
        int n = s.size();
        if(pos == n)
        {
            ret.push_back("");
            return ret;
        }

        if(hash.count(pos))
        {
            return hash[pos];
        }
        
        for(int i = pos; i < n; i++)
        {
            string candidate = s.substr(pos, i-pos+1);
            if(dict.count(candidate))
            {
                vector<string> vec = traverse2(s, i+1, dict, hash);
                for(string next : vec)
                {
                    string space = next == "" ? "" : " ";
                    ret.push_back(candidate + space + next);
                }
            }
        }

        hash[pos] = ret;
        return hash[pos];
    }

    vector<string> wordBreak(string s, vector<string>& wordDict) {
        set<string> dict(wordDict.begin(), wordDict.end());
        vector<string> ret;
        string str = "";
        traverse(ret, s, 0, str, dict);
        return ret;
    }
};
class Solution {
public:
    string mostCommonWord(string paragraph, vector<string>& banned) {
        set<string> dict(banned.begin(), banned.end());
        map<string, int> hash;
        string common = "";
        string str = "";
        for(auto ch : paragraph)
        {
            str += isalpha(ch) ? tolower(ch) : ' ';
        }
        
        stringstream ss(str);
        string current = "";
        hash[common] = 0;
        while(ss >> current)
        {
            if(dict.count(current))
            {
                continue;
            }
            else
            {
                hash[current]++;
                if(hash[current] > hash[common])
                {
                    common = current;
                }
            }
        }
        
        return common;
    }
};
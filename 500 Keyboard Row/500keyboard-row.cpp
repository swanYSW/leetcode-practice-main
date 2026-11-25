class Solution {
public:
    bool isWordInLine(const string& str, map<char, int>& hash)
    {
        if(str.empty())
        {
            return true;
        }
        int n = str.size();
        int tem = hash[tolower(str[0])];
        for(int i = 1; i < n; i++)
        {
            if(hash[tolower(str[i])] != tem)
            {
                return false;
            }
        }
        return true;
    }
    void build(vector<char>& vec, int row, map<char,int>& hash)
    {
        for(int i = 0; i < vec.size(); i++)
        {
            hash.insert(make_pair(vec[i],row));
        }
    }
    void buildMapping(map<char,int>& hash)
    {
        vector<char> row1 = {'q','w','e','r','t','y','u','i','o','p'};
        vector<char> row2 = {'a','s','d','f','g','h','j','k','l'};
        vector<char> row3 = {'z','x','c','v','b','n','m'};
        build(row1,1,hash);
        build(row2,2,hash);
        build(row3,3,hash);
    }
    vector<string> findWords(vector<string>& words) {
        vector<string> ret;
        if(words.empty())
        {
            return ret;
        }
        
        int n = words.size();
        map<char,int> hash;
        buildMapping(hash);
        for(int i = 0; i < n; i++)
        {
            if (isWordInLine(words[i], hash))
            {
                ret.push_back(words[i]);
            }
        }
        
        return ret;
    }
};
class MagicDictionary {
public:
    map<string, string> hash;
    MagicDictionary() {
        
    }
    
    bool contain(string str, char ch)
    {
        for(char c : str)
        {
            if(c == ch)
            {
                return true;
            }
        }
        return false;
    }
    void buildDict(vector<string> dictionary) {
        for(string str : dictionary)
        {
            int n = str.size();
            for(int i = 0; i < n; i++)
            {
                string tem = str;
                char old = str[i];
                tem[i] = '*';
                hash[tem] += old;
            }
        }
    }
    
    bool search(string searchWord) {
        int n = searchWord.size();
        for(int i = 0; i < n; i++)
        {
            char old = searchWord[i];
            string str = searchWord;
            str[i] = '*';
            if(hash.count(str) && (hash[str].size() > 1 || hash[str][0] != old))
            {
                return true;
            }
        }

        return false;
    }
};

/**
 * Your MagicDictionary object will be instantiated and called as such:
 * MagicDictionary* obj = new MagicDictionary();
 * obj->buildDict(dictionary);
 * bool param_2 = obj->search(searchWord);
 */
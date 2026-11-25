class TrieNode {
public:
    bool isWordEnd;
    vector<TrieNode*> vec;
    TrieNode()
    {
        isWordEnd = false;
        vec = vector<TrieNode*>(26, NULL);
    }
};
class Trie {
public:
    TrieNode* root;
    Trie()
    {
        root = new TrieNode();
    }
    
    void insertWord(string str)
    {
        TrieNode* current = root;
        for(char ch : str)
        {
            int idx = ch - 'a';
            if((current->vec)[idx] == NULL)
            {
                (current->vec)[idx] = new TrieNode();  
            }
            current = (current->vec)[idx];
        }
        current->isWordEnd = true;
    }
    
    string getPrefix(string str)
    {
        TrieNode* current = root;
        string ret = "";
        for(char ch : str)
        {
            int idx = ch - 'a';
            if((current->vec)[idx] == NULL)
            {
                return "";
            }
            
            current = (current->vec)[idx];
            ret += ch;
            // If any prefix end here, will be the shortest and return right away
            if(current->isWordEnd)
            {
                return ret;
            }
        }
        
        return ret;
    }
};
class Solution {
public:
    // use lower_bound and map might work as well
    vector<string> split(const string& str, char delimiter)
    {
        stringstream ss(str);
        string line = "";
        vector<string> ret;
        while(getline(ss, line, delimiter))
        {
            ret.push_back(line);
        }
        
        return ret;
    }
    string replaceWords(vector<string>& dict, string sentence) {
        if(dict.empty() || sentence.empty())
        {
            return "";
        }
        
        Trie trie;
        for(string str : dict)
        {
            trie.insertWord(str);
        }
        vector<string> vec = split(sentence, ' ');
        int n = vec.size();
        string ret = "";
        for(int i = 0; i < n; i++)
        {
            string str = trie.getPrefix(vec[i]);
            string tem = (str == "" ? vec[i] : str);
            ret += tem;
            if(i != n-1)
            {
                ret += " ";
            }
        }
        
        return ret;
    }
};
// TWO way
class TrieNode {
public:
    vector<TrieNode*> child;
    bool isWord;
    TrieNode() {
        child = vector<TrieNode*>(26, NULL);
        isWord = false;
    }
};
class WordDictionary {
    TrieNode* root;
public:
    /** Initialize your data structure here. */
    WordDictionary() {
        root = new TrieNode();
    }
    
    /** Adds a word into the data structure. */
    void addWord(string word) {
        TrieNode* current = root;
        for(char ch : word)
        {
            int idx = ch - 'a';
            if((current->child)[idx] == NULL)
            {
                (current->child)[idx] = new TrieNode();
            }
            current = (current->child)[idx];
        }
        current->isWord = true;
    }
    
    /** Returns if the word is in the data structure. A word could contain the dot character '.' to represent any one letter. */
    bool search(string word) {
        return searchRec(root, word, 0);
    }
    
    bool searchRec(TrieNode* current, string word, int pos)
    {
        if(pos == word.size())
        {
            return current->isWord == true;
        }
        
        char ch = word[pos];
        vector<TrieNode*> next = current->child;
        if(ch != '.')
        {
            int idx = ch - 'a';
            if(next[idx] == NULL)
            {
                return false;
            }
            return searchRec(next[idx], word, pos+1);
        }
        else
        {
            for(TrieNode* node : next)
            {
                if(node != NULL && searchRec(node, word, pos+1))
                {
                    return true;
                }
            }
            
            return false;
        }
        
        return true;
    }
};

/**
 * Your WordDictionary object will be instantiated and called as such:
 * WordDictionary obj = new WordDictionary();
 * obj.addWord(word);
 * bool param_2 = obj.search(word);
 */
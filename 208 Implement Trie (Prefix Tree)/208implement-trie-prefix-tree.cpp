class TrieNode {
public:
    vector<TrieNode*> vec;
    bool isWord;
    TrieNode() {
        vec = vector<TrieNode*>(26, NULL);
        isWord = false;
    }
};

class Trie {
    TrieNode* root;
public:
    /** Initialize your data structure here. */
    Trie() {
        root = new TrieNode();
    }
    
    /** Inserts a word into the trie. */
    void insert(string word) {
        TrieNode* current = root;
        for(char ch : word)
        {
            int idx = ch - 'a';
            if((current->vec)[idx] == NULL)
            {
                (current->vec)[idx] = new TrieNode();
            }
            current = (current->vec)[idx];
        }
        current->isWord = true;
    }
    
    /** Returns if the word is in the trie. */
    bool search(string word) {
        TrieNode* current = root;
        for(char ch : word)
        {
            int idx = ch - 'a';
            if((current->vec)[idx] == NULL)
            {
                return false;
            }
            current = (current->vec)[idx];
        }
        
        return current->isWord == true;
    }
    
    /** Returns if there is any word in the trie that starts with the given prefix. */
    bool startsWith(string prefix) {
        TrieNode* current = root;
        for(char ch : prefix)
        {
            int idx = ch - 'a';
            if((current->vec)[idx] == NULL)
            {
                return false;
            }
            current = (current->vec)[idx];
        }
        
        return true;
    }
};

/**
 * Your Trie object will be instantiated and called as such:
 * Trie obj = new Trie();
 * obj.insert(word);
 * bool param_2 = obj.search(word);
 * bool param_3 = obj.startsWith(prefix);
 */
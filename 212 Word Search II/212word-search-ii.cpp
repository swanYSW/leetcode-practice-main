class TrieNode{
public:
    bool isWordEnd;
    vector<TrieNode*> vec;
    TrieNode()
    {
        isWordEnd = false;
        vec = vector<TrieNode*>(26, NULL);
    }
};
class Trie{
public:
    TrieNode* root;
    Trie()
    {
        root = new TrieNode();
    }
    
    void insert(string word)
    {
        TrieNode* current = root;
        for(char ch : word)
        {
            int idx = ch - 'a';
            if(current->vec[idx] == NULL)
            {
                current->vec[idx] = new TrieNode();
            }
            
            current = current->vec[idx];
        }
        
        current->isWordEnd = true;
    }
};
class Solution {
public:
    bool isValid(int row, int col, int m, int n)
    {
        return row >= 0 && row < m && col >= 0 && col < n;
    }
    void traverse(vector<vector<char>>& board, int row, int col, set<pair<int,int>>& hash, TrieNode* current, string str, vector<string>& ret)
    {      
        int m = board.size();
        int n = board[0].size();
        
        if(!isValid(row, col, m, n) || hash.count(make_pair(row, col)))
        {
            return ;
        }
        char ch = board[row][col];
        int idx = ch - 'a';
        if(current->vec[idx] == NULL)
        {
            return ;
        }
        
        current = current->vec[idx];
        str += ch;
        // CAUTION: go one more step to check if end
        if(current->isWordEnd)
        {
            ret.push_back(str);
            // CAUTIONS: Don't return since there could be more match based on this prefix
            // i.e. baa, baab, baac
            //return ;
        }
        
        hash.insert(make_pair(row, col));
        traverse(board, row+1, col, hash, current, str, ret);
        traverse(board, row-1, col, hash, current, str, ret);
        traverse(board, row, col+1, hash, current, str, ret);
        traverse(board, row, col-1, hash, current, str, ret);
        hash.erase(make_pair(row, col));
    }
    
    vector<string> findWords(vector<vector<char>>& board, vector<string>& words) {
        // CAUTION: there might be duplicate result
        set<string> ret;
        if(board.empty() || words.empty())
        {
            return vector<string>();
        }
        Trie trie;
        for(string word : words)
        {
            trie.insert(word);
        }
        
        int m = board.size();
        int n = board[0].size();
        for(int i = 0; i < m; i++)
        {
            for(int j = 0; j < n; j++)
            {
                vector<string> vec;
                set<pair<int,int>> hash;
                string str = "";
                TrieNode* current = trie.root;
                traverse(board, i, j, hash, current, str, vec);
                ret.insert(vec.begin(), vec.end());
            }
        }
        
        return vector<string>(ret.begin(), ret.end());
    }
};
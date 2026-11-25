// Shuffle algorithm to achieve equal prob
class Solution {
public:
    map<int,int> hash;
    int row;
    int col;
    int idx;
    Solution(int n_rows, int n_cols) {
        row = n_rows;
        col = n_cols;
        idx = row * col - 1;
    }
    
    vector<int> flip() {
        // j is random from 0 to idx
        int j = rand() % (idx + 1);
        int swapJ = j;
        if(hash.count(j))
        {
            swapJ = hash[j];
        }
        
        int swapI = idx;
        if(hash.count(idx))
        {
            swapI = hash[idx];
        }
        
        // index j will be value of index i
        hash[j] = swapI;
        // hash[idx] = swapJ;
        // No need to save index i as index will move left
        idx--;
        return {swapJ / col, swapJ % col};
    }
    
    void reset() {
        hash.clear();
        idx = row * col - 1;
    }
};

/**
 * Your Solution object will be instantiated and called as such:
 * Solution obj = new Solution(n_rows, n_cols);
 * vector<int> param_1 = obj.flip();
 * obj.reset();
 */
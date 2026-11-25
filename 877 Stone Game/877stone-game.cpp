class Solution {
public:
    // Exactly the same as Predict the Winner
    bool stoneGame(vector<int>& piles) {
        if(piles.empty())
        {
            return false;
        }
        
        int n = piles.size();
        vector<int> vec(n);
        for(int i = 0; i < n; i++)
        {
            vec[i] = piles[i];
        }
        
        for(int j = 1; j < n; j++)
        {
            for(int i = j-1; i >= 0; i--)
            {
                vec[i] = max(piles[i] - vec[i+1], piles[j] - vec[i]);
            }
        }
        
        return vec[0] > 0;
    }
};
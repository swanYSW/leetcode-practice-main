class Solution {
public:
    // find mapping of sorted location to simulated location and reverse index
    // if 2nd -> 6th, 2nd need to be 6th smallest to be inorder
    vector<int> deckRevealedIncreasing(vector<int>& deck) {
        if(deck.empty())
        {
            return vector<int>();
        }

        int n = deck.size();
        queue<int> que;
        for(int i = 0; i < n; i++)
        {
            que.push(i);
        }

        sort(deck.begin(), deck.end());
        vector<int> ret(n);
        int idx = 0;
        while(!que.empty())
        {
            int top = que.front();
            que.pop();
            // CAUTION:
            ret[top] = deck[idx];

            top = que.front();
            que.pop();
            que.push(top);
            idx++;
        }

        return ret;
    }
};
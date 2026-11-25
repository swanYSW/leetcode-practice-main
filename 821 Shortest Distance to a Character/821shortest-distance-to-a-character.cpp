class Solution {
public:
    // Another way to store pos and use lower bound to avoid two traversal
    vector<int> shortestToChar(string S, char C) {
        if(S.empty())
        {
            return vector<int>();
        }
        
        int n = S.size();
        vector<int> vec(n,INT_MAX);
        int left = -1;
        for(int i = 0; i < n; i++)
        {
            if(S[i] == C)
            {
                left = i;
            }
            
            if(left != -1)
            {
                vec[i] = min(vec[i], i - left);
            }
        }
        // reverse traversal
        int right = -1;
        for(int i = n-1; i >= 0; i--)
        {
            if(S[i] == C)
            {
                right = i;
            }
           
            if(right != -1)
            {
                vec[i] = min(vec[i], right - i);
            }
        }
        
        return vec;
    }
};
class Solution {
public:
    // Consider contribution of each individual closure
    // There is O(N) space stack solution
    int scoreOfParentheses(string S) {
        if(S.empty())
        {
            return 0;
        }
        
        int n = S.size();
        int depth = 0;
        int total = 0;
        for(int i = 0; i < n; i++)
        {
            if(S[i] == '(')
            {
                depth++;
            }
            else
            {
                depth--;
                if(i-1 >= 0 && S[i-1] == '(')
                {
                    total += (1 << depth);
                }
            }
        }
        
        return total;
    }
};
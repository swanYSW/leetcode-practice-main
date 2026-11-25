class Solution {
public:
    // be careful of initial state
    string pushDominoes(string dominoes) {
        if(dominoes.empty())
        {
            return "";
        }
        
        int n = dominoes.size();
        vector<int> right(n);
        int cnt = INT_MAX;
        for(int i = 0; i < n; i++)
        {
            if(dominoes[i] == 'R')
            {
                cnt = 0;
            }
            else if(dominoes[i] == 'L')
            {
                cnt = INT_MAX;
            }
            else if(cnt != INT_MAX)
            {
                cnt++;
            }
            right[i] = cnt;
        }
        
        cnt = INT_MAX;
        vector<int> left(n);
        for(int i = n-1; i >=0; i--)
        {
            if(dominoes[i] == 'L')
            {
                cnt = 0;
            }
            else if(dominoes[i] == 'R')
            {
                cnt = INT_MAX;
            }
            else if(cnt != INT_MAX)
            {
                cnt++;
            }
            left[i] = cnt;
        }
        string  str = "";
        for(int i = 0; i < n; i++)
        {
            if(left[i] == right[i])
            {
                str += '.';
            }
            else
            {
                 str += (left[i] < right[i] ? 'L' : 'R');  
            }
        }
        
        return str;
    }
};
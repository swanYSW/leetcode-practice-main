class Solution {
public:
    // 1444222 case
    int monotoneIncreasingDigits(int N) {
        string str = to_string(N);
        int n = str.size();
        if(n == 1)
        {
            return N;
        }
        int i = 1;
        while(i < n && str[i-1] <= str[i])
        {
            i++;
        }
        if(i >= n)
        {
            return N;
        }
        
        char piv = str[i-1]-1;
        int left = i-1;
        while(left >= 0 && str[left] > piv)
        {
            left--;
        }
        str[left+1] = piv;
        for(int j = left+2; j < n; j++)
        {
            str[j] = '9';
        }
        
        return stoi(str);
    }
};

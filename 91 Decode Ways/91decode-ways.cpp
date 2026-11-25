// FOLLOW UP: optimize space to O(1)
// 如果出现连续两个零会怎样?(答案肯定为零。然后加了一行代码,遇
// 到连续两个零直接返回)
class Solution {
public:
    bool isSingle(char ch)
    {
        return ch >= '1' && ch <= '9';
    }
    bool isDouble(char ch1, char ch2)
    {
        int digit1 = ch1 - '0';
        int digit2 = ch2 - '0';
        int total = 10 * digit1 + digit2;
        return total >= 10 && total <= 26;
    }
    int numDecodings(string s) {
        if(s.empty())
        {
            return 0;
        }
        
        int n = s.size();
        int prev = 1;
        int current = isSingle(s[0]) ? 1 : 0;
        for(int i = 2; i <= n; i++)
        {
            int tem1 = isSingle(s[i-1]) ? 1 : 0;
            int tem2 = isDouble(s[i-2],s[i-1]) ? 1 : 0;
            if(tem1 == 0 && tem2 == 0)
            {
                return 0;
            }
            int newVal = tem1 * current +  tem2 * prev;
            prev = current;
            current = newVal;
        }
        
        return current;
    }
};
class Solution {
public:
    //Same ask as Remove Invalid Parentheses follow up
    int minAddToMakeValid(string S) {
        if(S.empty())
        {
            return 0;
        }
        
        int count = 0;
        int total = 0;
        for(char ch : S)
        {
            if(ch == '(')
            {
                count++;
            }
            else if(ch == ')')
            {
                count--;
            }
            if(count < 0)
            {
                total ++;
                count = 0;
            }
        }
        
        return total + count;
    }
};
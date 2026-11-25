class Solution {
public:
    // another way to use recursion
    bool checkValidString(string s) {
        if(s.empty())
        {
            return true;
        }
        
        int n = s.size();
        int left = 0;
        int right = 0;
        for(int i = 0; i < n; i++)
        {
            if(s[i] == '(')
            {
                left++;
                right++;
            }
            else if(s[i] == ')')
            {
                if(left > 0)
                {
                  left--;  
                }
                right--;
            }
            else
            {
                if(left > 0)
                {
                  left--;  
                }
                right++;
            }
            if(right < 0)
            {
                return false;
            }
        }
        
        return left == 0;
    }
};
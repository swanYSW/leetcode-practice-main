class Solution {
public:
    bool checkRecord(string s) {
        if(s.empty())
        {
            return true;
        }
        
        int n = s.size();
        bool hasA = false;
        for(int i = 0; i < n; i++)
        {
            if(s[i] == 'A')
            {
                if(hasA)
                {
                    return false;
                }
                else
                {
                    hasA = true;
                }
            }
            else if(s[i] == 'L')
            {
                if(i >= 2 && s[i-1] == 'L' && s[i-2] == 'L')
                {
                    return false;
                }
            }

        }
        return true;
    }
};

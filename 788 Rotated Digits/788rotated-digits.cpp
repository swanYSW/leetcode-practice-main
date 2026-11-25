class Solution {
public:
    bool isGood(int num)
    {
        bool hasOne = false;
        for(char ch : to_string(num))
        {
            if(ch == '3' || ch == '4' || ch == '7')
            {
                return false;
            }
            else if(ch == '2' || ch == '5' || ch == '6' || ch == '9')
            {
                hasOne = true; 
            }
        }

        return hasOne;
    }
    int rotatedDigits(int n) {
        int count = 0;
        for(int i = 1; i <= n; i++)
        {
            if(isGood(i))
            {
                count++;
            }
        }

        return count;
    }
};
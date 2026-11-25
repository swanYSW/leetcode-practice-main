class Solution {
public:
    bool lemonadeChange(vector<int>& bills) {
        if(bills.empty())
        {
            return true;
        }
        
        int five = 0;
        int ten = 0;
        for(int num : bills)
        {
            if(num == 5)
            {
                five++;
            }
            else if(num == 10)
            {
                if(five < 1)
                {
                    return false;
                }
                
                ten++;
                five--;
            }
            else if(num == 20)
            {
                if(ten >= 1 && five >= 1)
                {
                    ten--;
                    five--;
                }
                else if(five >= 3)
                {
                    five -= 3;
                }
                else
                {
                    return false;
                }
            }
        }
        
        return true;
    }
};
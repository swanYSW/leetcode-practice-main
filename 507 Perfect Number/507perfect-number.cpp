class Solution {
public:
    bool checkPerfectNumber(int num) {
        if(num <= 0)
        {
            return false;
        }
        
        if(num == 1)
        {
            return false;
        }
        
        int total = 0;
        for(int i = 2; i <= sqrt(num); i++)
        {
            if(num % i == 0)
            {
                total += i;
                if(num / i != i)
                {
                    total += num / i;  
                }
            }
        }
        
        return total + 1 == num;
    }
};
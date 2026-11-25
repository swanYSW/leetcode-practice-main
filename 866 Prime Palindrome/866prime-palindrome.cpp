// No good way to solve, brutal force with slight hack
class Solution {
public:
    bool isPrime(int num)
    {
        if(num < 2)
        {
            return false;
        }
        if(num == 2)
        {
            return true;
        }
        if(num % 2 == 0)
        {
            return false;
        }
        
        for(int i = 3; i <= sqrt(num); i += 2)
        {
            if(num % i == 0)
            {
                return false;
            }
        }
        
        return true;
    }
    
    bool isPalindrome(int num)
    {
        int x = num;
        int val = 0;
        while(x)
        {
            val = 10 * val + x % 10;
            x /= 10;
        }
        
        return val == num;
    }
    
    int primePalindrome(int N) {
        if (1e7 <= N and N <= 1e8)
        {
            N = 100030001;
        }
        while(1){
            while(!isPalindrome(N)) 
            {
                N++; 
            }
            if (isPrime(N))
            {
                return N;
            }
                
            N++;
        }
        
        return N;
    }
};
// https://leetcode.com/problems/mirror-reflection/discuss/146336/Java-solution-with-an-easy-to-understand-explanation
class Solution {
public:
    int mirrorReflection(int p, int q) {
        // Either way work

        //int m = 1;
        //int n = 1;
        //while(m * p != n * q)
        //{
        //    n++;
        //    m = n * q / p;
        //}
        
        int m = q, n = p;
        while(m % 2 == 0 && n % 2 == 0){
            m /= 2;
            n /= 2;
        }
        
        if(n % 2 == 0)
        {
            return 2;
        }
        else if(m % 2 == 0)
        {
            return 0;
        }
        else if(m % 2 == 1)
        {
            return 1;
        }
        
        return -1;
    }
};
class Solution {
public:
    // two pass way: https://buptwc.github.io/2018/10/21/Leetcode-926-Flip-String-to-Monotone-Increasing/
    // local optimal is not global optimal
    // either flip all zero behind one or flip all ones before zero
    int minFlipsMonoIncr(string S) {
        if(S.empty())
        {
            return 0;
        }
        
        int n = S.size();
        int one = 0;
        int flip = 0;
        for(int i = 0; i < n; i++)
        {
            if(S[i] == '1')
            {
                one++;
            }
            else
            {
                if(one != 0)
                {
                    flip++;
                }
 
                if(one < flip)
                {
                    flip = one;
                }
            }
        }

        return flip;
    }
};
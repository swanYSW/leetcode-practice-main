class Solution {
public:
    vector<int> sortArrayByParityII(vector<int>& A) {
        if(A.empty())
        {
            return vector<int>();
        }
        
        int n = A.size();
        int odd = 1;
        int even = 0;
        while(odd < n && even < n)
        {
            if(A[odd] % 2 == 1)
            {
                odd += 2;
                continue;
            }
            if(A[even] % 2 == 0)
            {
                even += 2;
                continue;
            }
            
            int tem = A[odd];
            A[odd] = A[even];
            A[even] = tem;

        }
        
        return A;
    }
};
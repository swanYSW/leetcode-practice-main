class Solution {
public:
    // Normal 3 sum will miss result!!!
    int threeSumMulti(vector<int>& A, int target) {
        if(A.empty())
        {
            return 0;
        }
        
        sort(A.begin(), A.end());
        long ret = 0;
        int n = A.size();
        for(int k = n-1; k >= 0; k--)
        {
            int j = k-1;
            int i = 0;
            while(i < j)
            {
                int total = A[i] + A[j] + A[k];
                if(total < target)
                {
                    i++;
                }
                else if(total > target)
                {
                    j--;
                }
                else
                {
                    if(A[i] == A[j])
                    {
                        int len = j - i + 1;
                        long tem = len * (len - 1) / 2;
                        ret += (tem % 1000000007);
                        break;
                    }
                    else
                    {
                        long left = i;
                        while(left < n && A[left] == A[i])
                        {
                            left++;
                        }
                        long right = j;
                        while(right >= 0 && A[right] == A[j])
                        {
                            right--;
                        }

                        ret += (left - i) * (j - right) % 1000000007;
                        i = left;
                        right = j;
                    }
                }
            }
        }
        
        return ret % 1000000007;
    }
};
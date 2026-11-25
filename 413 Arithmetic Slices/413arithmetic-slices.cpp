class Solution {
public:
    // we can count total as we go
    //int getCount(int num)
    //{
    //    int total = 0;
    //    while(num > 0)
    //    {
    //        total += num;
    //        num--;
    //    }
        
    //    return total;
    //}
    int numberOfArithmeticSlices(vector<int>& A) {
        if(A.empty())
        {
            return 0;
        }
        
        int n = A.size();
        if(n < 3)
        {
            return 0;
        }
        int count = 0;
        int total = 0;
        for(int i = 2; i < n; i++)
        {
            if(A[i] - A[i-1] == A[i-1] - A[i-2])
            {
                count++;
                total += count;
            }
            else
            {
                //total += getCount(count);
                count = 0;
            }
        }
        
        //total += getCount(count);
        return total;
    }
};
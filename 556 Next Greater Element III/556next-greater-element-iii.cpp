// next permutation duplicate, overflow issue
class Solution {
public:
    void swap(vector<int>& vec, int i, int j)
    {
        int tem = vec[i];
        vec[i] = vec[j];
        vec[j] = tem;
    }
    int nextGreaterElement(int n) {
        if(n <= 0)
        {
            return -1;
        }
        
        vector<int> vec;
        int num = n;
        while(num)
        {
            int tem = num % 10;
            vec.insert(vec.begin(),tem);
            num /= 10;
        }
        
        n = vec.size();
        int i = n-1;
        while(i >= 1 && vec[i-1] >= vec[i])
        {
            i--;
        }
        if(i < 1)
        {
            return -1;
        }
        
        int j = n-1;
        while(j >= i && vec[j] <= vec[i-1])
        {
            j--;
        }
        
        swap(vec,i-1,j);
        reverse(vec.begin()+i, vec.end());
        long ret = 0;
        for(int i = 0; i < n; i++)
        {
            ret = 10 * ret + vec[i];
        }
        return ret > 0x7fffffff ? -1 : (int)ret;
    }
};
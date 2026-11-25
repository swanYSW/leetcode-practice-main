class Solution {
public:

    string getPermutation(int n, int k) {

        string str = "123456789";
        // build factorial array
        vector<int> vec(n,1);
        for(int i = 1; i < n; i++)
        {
            vec[i] = vec[i-1] * i;
        }
        
        k--;
        string ret = "";
        for(int i = n-1; i >= 0; i--)
        {
            int idx = k / vec[i];
            k %= vec[i];
            ret += str[idx];
            str.erase(idx,1);
        }
        
        return ret;
    }
};
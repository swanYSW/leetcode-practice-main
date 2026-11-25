class Solution {
public:
    void reverse(vector<int>& vec, int i, int j)
    {
        while(i < j)
        {
            int tem = vec[i];
            vec[i] = vec[j];
            vec[j] = tem;
            i++;
            j--;
        }
    }
    void rotate(vector<int>& nums, int k) {
        if(nums.empty())
        {
            return ;
        }
        
        int n = nums.size();
        k %= n;
        reverse(nums, 0, n-k-1);
        reverse(nums, n-k, n-1);
        reverse(nums, 0, n-1);
    }
};
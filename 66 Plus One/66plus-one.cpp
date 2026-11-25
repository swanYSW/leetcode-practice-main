class Solution {
public:
    vector<int> plusOne(vector<int>& digits) {
        int n = digits.size();
        vector<int> vec(n);
        int carry = 1;
        for(int i = n-1; i >= 0; i--)
        {
            int total = digits[i] + carry;
            vec[i] = total % 10;
            carry = total / 10;
        }
        if(carry)
        {
            vec.insert(vec.begin(),1);
        }
        
        return vec;
    }
};
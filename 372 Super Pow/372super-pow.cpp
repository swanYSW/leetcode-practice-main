class Solution {
public:
    int pow(int a, int b)
    {
        int total = 1;
        for(int i = 0; i < b; i++)
        {
            int tem = a % 1337;
            total = (total * tem) % 1337;
        }
        
        return total;
    }
    int superPow(int a, vector<int>& b) {
        if(b.empty())
        {
            return 1;
        }
        
        int last = b.back();
        b.pop_back();
        return pow(superPow(a,b),10) * pow(a, last) % 1337;
    }
};
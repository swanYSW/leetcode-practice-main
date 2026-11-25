class Solution {
public:
    // base 16 problem. be careful of shifting right when negative
    char convert(int num)
    {
        if(num <= 9)
        {
            return num + '0';
        }
        
        return num - 10 + 'a';
    }
    string toHex(int num) {
        if(num == 0)
        {
            return string(1,'0');
        }
        
        string ret = "";
        while(num && ret.size() < 8)
        {
            int tem = num & 15;
            ret = convert(tem) + ret;
            num >>= 4;
        }
        
        return ret;
    }
};
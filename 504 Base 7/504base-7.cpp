class Solution {
public:
    string convert(int num)
    {
        stringstream ss;
        ss << num;
        return ss.str();
    }
    string convertToBase7(int num) {
        if(num == 0)
        {
            return "0";
        }
        string ret = "";
        bool neg = false;
        if(num < 0)
        {
            neg = true;
        }
        
        num = abs(num);
        while(num)
        {
            ret = convert(num % 7) + ret;
            num /= 7;
        }
        return neg ? "-" + ret : ret;
    }
};
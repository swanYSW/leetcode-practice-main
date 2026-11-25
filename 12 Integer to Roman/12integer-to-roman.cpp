class Solution {
public:
    string convert(int num, char one, char five, char ten)
    {
        string ret = "";
        if(num == 9)
        {
            ret += one;
            ret += ten;
        }
        else if(num >= 5)
        {
            ret += five;
            num -= 5;
            while(num-- > 0)
            {
                ret += one;
            }
        }
        else if(num == 4)
        {
            ret += one;
            ret += five;
        }
        else
        {
            while(num-- > 0)
            {
                ret += one;
            }
        }
        
        return ret;
    }
    string intToRoman(int num) {
        string ret = "";
        ret += convert(num/1000,'M',' ',' ');
        ret += convert(num%1000/100,'C','D','M');
        ret += convert(num%100/10,'X','L','C');
        ret += convert(num%10,'I','V','X');
        return ret;
    }
};
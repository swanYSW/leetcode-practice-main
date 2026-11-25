class Solution {
public:
    //use remainder as hash key for duplicate, dont forget case if no part repeating
    string fractionToDecimal(int numerator, int denominator) {
        if(denominator == 0)
        {
            return "";
        }
        
        bool isNeg = false;
        if(numerator < 0)
        {
            isNeg = !isNeg;
        }
        if(denominator < 0)
        {
            isNeg = !isNeg;
        }
        
        long enumer = abs((long)numerator);
        long denom = abs((long)denominator);
        string ret = "";
        long quotient = enumer / denom;
        long remainder = enumer % denom;
        if(quotient == 0 && remainder == 0)
        {
            return "0";
        }
        if(isNeg)
        {
            ret += "-";
        }
        ret += to_string(quotient);
        if(remainder == 0)
        {
            return ret;
        }
        
        ret += ".";
        vector<int> vec;
        map<int,int> hash;
        int idx = 0;
        while(remainder != 0)
        {
            if(hash.count(remainder))
            {
                int pos = hash[remainder];
                for(int i = 0; i < pos; i++)
                {
                    ret += vec[i] + '0';
                }
                ret += '(';
                for(int i = pos; i < vec.size(); i++)
                {
                    ret += vec[i] + '0';
                }
                ret += ')';
                return ret;
            }
            else
            {
                hash.insert(make_pair(remainder,idx));
                remainder *= 10;
                quotient = remainder / denom;
                vec.push_back(quotient);
                remainder %= denom;
                idx++;
            }
        }
        
        for(int i = 0; i < vec.size(); i++)
        {
            ret += vec[i] + '0';
        }
        
        return ret;
    }
};
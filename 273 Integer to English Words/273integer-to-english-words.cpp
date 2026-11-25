// So many CAUTION
class Solution {
public:
    vector<string> unit = {"", "Thousand", "Million", "Billion", "Trillion"};
    vector<string> lessthan20 = {"", "One","Two", "Three", "Four", "Five", "Six", "Seven", "Eight", "Nine", "Ten", "Eleven", "Twelve", "Thirteen", "Fourteen", "Fifteen", "Sixteen", "Seventeen", "Eighteen", "Nineteen"};
    vector<string> tens = {"", "Ten", "Twenty", "Thirty", "Forty", "Fifty", "Sixty", "Seventy", "Eighty", "Ninety"};
    
    // 0-999
    string convert(int num)
    {
        // CAUTION2: 50 should only append one " " at end
        if(num == 0)
        {
            return "";
        }
        if(num < 20)
        {
            return lessthan20[num] + " ";
        }
        else if(num < 100)
        {
            // CAUTION3: convert need to append " " at end
            return tens[num / 10] + " " + convert(num % 10);
        }
        else
        {
            /// 999
            return lessthan20[num / 100] + " Hundred " + convert(num % 100);
        }
    }
    
    string trim(string str)
    {
        int n = str.size();
        int i = n-1;
        while(i >= 0 && str[i] == ' ')
        {
            i--;
        }
        
        return str.substr(0,i+1);
    }
    
    string numberToWords(int num) {
        if(num == 0)
        {
           return "Zero";
        }
        
        bool isNeg = false;
        if(num < 0)
        {
            isNeg = true;
        }
        
        long val = abs((long)num);
        int idx = 0;
        string ret = "";
        while(val)
        {
            // CAUTION1: no need to convert for 'one million' instead of 'one million thousand'
            int tem = val % 1000;
            val /= 1000;
            string word = convert(tem);
            if(word != "")
            {
                ret = word + unit[idx] + " " + ret;
            }
            idx++;
        }
        
        if(isNeg)
        {
            ret = "Negative " + ret;
        }
        // CAUTION4: trim additional space for string right most
        return trim(ret);
    }
};
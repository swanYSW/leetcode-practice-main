class Solution {
public:
    string convert(int num)
    {
        stringstream ss;
        ss << num;
        return ss.str();
    }
    vector<string> fizzBuzz(int n) {
        vector<string> ret;
        for(int i = 1; i <= n; i++)
        {
            string str = "";
            if(i % 15 == 0)
            {
                str = "FizzBuzz";
            }
            else if(i % 3 == 0)
            {
                str = "Fizz";
            }
            else if(i % 5 == 0)
            {
                str = "Buzz";
            }
            else 
            {
                str = convert(i);
            }
            ret.push_back(str);
        }
        
        return ret;
    }
};
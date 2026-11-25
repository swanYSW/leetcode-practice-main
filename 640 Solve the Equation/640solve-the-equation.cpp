class Solution {
public:
    vector<string> split(string& str, char delimiter)
    {
        vector<string> ret;
        stringstream ss(str);
        string line = "";
        while(getline(ss, line, delimiter))
        {
            ret.push_back(line);
        }
        
        return ret;
    }
    pair<int,int> getValue(string str)
    {
        str += "+";
        int n = str.size(); 
        int sign = 1;
        string tem = "";
        bool hasX = false;
        int a = 0;
        int b = 0;
        for(int i = 0; i < n; i++)
        {
            if(str[i] == '+' || str[i] == '-')
            {
                // case when -3x show as first, shouldn't parse back tem
                if(i != 0)
                {
                    // case when x don't write as 1x
                    tem = (tem == "" ? "1" : tem);
                    int val = stoi(tem) * sign;
                    if(hasX)
                    {
                        a += val;
                    }
                    else
                    {
                        b += val;
                    }
                }

                sign = str[i] == '+' ? 1 : -1;
                tem = "";
                hasX = false;
            }
            else if(str[i] == 'x')
            {
                hasX = true;
            }
            else 
            {
                tem += str[i];
            }
        }
        return {a,b};
    }
    string solveEquation(string equation) {
        if(equation.empty())
        {
            return "";
        }
        
        int n = equation.size();
        vector<string> vec = split(equation,'=');
        string left = vec[0];
        string right = vec[1];
        pair<int,int> leftVal = getValue(left);
        pair<int,int> rightVal = getValue(right);
        int a = leftVal.first;
        int b = leftVal.second;
        int c = rightVal.first;
        int d = rightVal.second;
        int top = d - b;
        int bottom = a - c;
        if(top == 0 && bottom == 0)
        {
            return "Infinite solutions";
        }
        if(bottom == 0)
        {
            return "No solution";
        }
        return "x=" + to_string(top / bottom);
    }
};
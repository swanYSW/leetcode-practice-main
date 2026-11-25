class Solution {
public:
    bool isOperator(char ch)
    {
        return ch == '+' || ch == '-' || ch == '*';
    }
    bool hasOperator(string str)
    {
        for(int i = 0; i < str.size(); i++)
        {
            if(isOperator(str[i]))
            {
                return true;
            }
        }
        return false;
    }
    int convert(string str)
    {
        int num = 0;
        stringstream ss(str);
        ss >> num;
        return num;
    }
    vector<int> compute(string str)
    {
        vector<int> ret;
        if(!hasOperator(str))
        {
            int tem = convert(str);
            ret.push_back(tem);
            return ret;
        }
        int n = str.size();
        for(int k = 0; k < n; k++)
        {
            if(isOperator(str[k]))
            {
                vector<int> left = compute(str.substr(0,k));
                vector<int> right = compute(str.substr(k+1,n-1-k));
                for(int i = 0; i < left.size(); i++)
                {
                    for(int j = 0; j < right.size(); j++)
                    {
                        if(str[k] == '+')
                        {
                            ret.push_back(left[i] + right[j]);
                        }
                        else if(str[k] == '*')
                        {
                            ret.push_back(left[i] * right[j]);
                        }
                        else if(str[k] == '-')
                        {
                            ret.push_back(left[i] - right[j]);
                        }
                    }
                }

            }
        }
        return ret;
    }
    vector<int> diffWaysToCompute(string input) {
        vector<int> ret;
        if(input.empty())
        {
            return ret;
        }
        
        return compute(input);
    }
};
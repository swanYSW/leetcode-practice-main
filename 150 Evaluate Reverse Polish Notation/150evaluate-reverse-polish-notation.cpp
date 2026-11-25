class Solution {
public:
    bool isOperator(const string& str)
    {
        return str == "+" || str == "-" || str == "*" || str == "/";
    }
    int evalRPN(vector<string>& tokens) {
        if(tokens.empty())
        {
            return 0;
        }
        
        int n = tokens.size();
        stack<int> sta;
        for(int i = 0; i < n; i++)
        {
            string tem = tokens[i];
            if(isOperator(tem))
            {
                int first = sta.top();
                sta.pop();
                int second = sta.top();
                sta.pop();
                switch(tem[0])
                {
                    case '+': 
                        sta.push(first + second);
                        break;
                    case '-': 
                        sta.push(second - first);
                        break;
                    case '*': 
                        sta.push(first * second);
                        break;
                    case '/': 
                        sta.push(second / first);
                        break;
                }
            }
            else
            {
                int num = stoi(tem);
                sta.push(num);
            }
        }
        
        return sta.top();
    }
};
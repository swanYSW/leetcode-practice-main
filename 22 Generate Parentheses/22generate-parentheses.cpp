class Solution {
public:
    void generate(int left, int right, string str, vector<string>& ret)
    {
        if(left == 0 && right == 0)
        {
            ret.push_back(str);
            return ;
        }

        if(left > 0)
        {
            generate(left - 1, right, str + '(', ret);
        }

        if(right > 0 && left < right)
        {
            generate(left, right - 1, str + ')', ret);
        }
    }
    vector<string> generateParenthesis(int n) {
        vector<string> ret;
        string str = "";
        generate(n, n, str, ret);
        return ret;
    }
};
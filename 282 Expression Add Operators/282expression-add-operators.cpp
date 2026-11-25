class Solution {
public:
    // Time complexity 
    /* The process moving to N length of string gives us from 3T(n-1) to 3T(1) :
        T(n) = 3 * T(n-1) + 3 * T(n-2) + 3 * T(n-3) + ... + 3 *T(1);
        T(n-1) = 3 * T(n-2) + 3 * T(n-3) + ... 3 * T(1);
        Thus T(n) = 4T(n-1);*/
    bool isValid(string str)
    {
        int n = str.size();
        if(str[0] == '0')
        {
            return n == 1;
        }

        return true;
    }

    void traverse(string s, int pos, string str, long prev, long sum, int target, vector<string>& ret)
    {
        if(pos == s.size())
        {
            if(sum == target)
            {
                ret.push_back(str);
                return ;
            }
            else
            {
                return ;
            }
        }

        int n = s.size();
        for(int i = pos; i < n; i++)
        {
            string left = s.substr(pos, i-pos+1);
            if(!isValid(left))
            {
                continue;
            }
            long num = stol(left);
            if(pos == 0)
            {
                traverse(s, i+1, left, num, num, target, ret);
            }
            else
            {
                traverse(s, i+1, str + "+" + left, num, sum + num, target, ret);
                traverse(s, i+1, str + "-" + left, -num, sum - num, target, ret);
                long before = sum - prev;
                traverse(s, i+1, str + "*" + left, prev * num, before + prev * num, target, ret);
            }

        }
    }

    vector<string> addOperators(string num, int target) {
        vector<string> ret;
        traverse(num, 0, "", 0, 0, target, ret);
        return ret;
    }

};
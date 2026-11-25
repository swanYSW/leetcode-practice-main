class Solution {
public:
    void generate(string s, int pos, string str, vector<string>& ret)
    {
        if(pos == s.size())
        {
            ret.push_back(str);
            return ;
        }

        char ch = s[pos];
        if(isalpha(ch))
        {
            char upper = toupper(ch);
            char lower = tolower(ch);
            generate(s, pos+1, str + upper, ret);
            generate(s, pos+1, str + lower, ret);
        }
        else
        {
            generate(s, pos+1, str + ch, ret);
        }
    }
    vector<string> letterCasePermutation(string s) {
        vector<string> ret;
        if(s.empty())
        {
            return ret;
        }
        string str = "";
        generate(s, 0, str, ret);
        return ret;
    }
};
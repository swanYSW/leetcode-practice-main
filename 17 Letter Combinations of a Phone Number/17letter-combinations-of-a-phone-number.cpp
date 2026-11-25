class Solution {
public:

    void traverse(vector<string>& ret, string& str, string& digits, char* letter, int* len, int pos, int n)
    {
        if(pos == n)
        {
            ret.push_back(str);
            return ;
        }
        int idx = digits[pos] - '0';
        for(char ch = letter[idx]; ch < letter[idx] + len[idx]; ch++)
        {
            str[pos] = ch;
            traverse(ret, str, digits, letter, len, pos+1, n);
        }
    }
    vector<string> letterCombinations(string digits) {
        vector<string> ret;
        if(digits.empty())
        {
            return ret;
        }
        
        char letter[] = {' ',' ','a','d','g','j','m','p','t','w'};
        int len[] = {0,0,3,3,3,3,3,4,3,4};
        int n = digits.size();
        string str(n,' ');
        traverse(ret,str,digits,letter,len,0,n);
        return ret;
    }
};
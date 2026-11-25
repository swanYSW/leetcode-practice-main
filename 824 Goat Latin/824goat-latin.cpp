class Solution {
public:
    bool isVowel(char ch)
    {
        return ch == 'a' || ch == 'A' || ch == 'e' || ch == 'E' || ch == 'i' || ch == 'I'|| ch == 'o' || ch == 'O' || ch == 'u' || ch == 'U';
    }
    vector<string> split(string str, char delimiter)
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
    string convert(string str, int idx)
    {
        int n = str.size();
        if(n == 0)
        {
            return "";
        }
        
        string tem = "";
        char first = str[0];
        if(isVowel(str[0]))
        {
            tem = str + "ma";
        }
        else
        {
            tem = str.substr(1) + first + "ma";
        }
        
        return tem + string(idx+1, 'a');
    }
    string toGoatLatin(string S) {
        string ret = "";
        if(S.empty())
        {
            return ret;
        }
        
        vector<string> vec = split(S, ' ');
        int n = vec.size();
        for(int i = 0; i < n; i++)
        {
            ret += convert(vec[i], i) + " ";
        }
        
        return ret.substr(0, ret.size() - 1);
    }
};
pair<string,string> partition(const string& str)
{
    int pos = str.find(' ', 0);
    string left = str.substr(0, pos);
    string right = str.substr(pos+1);
    return {left, right};
}   
bool isLess(const string& left, const string& right)
{
    pair<string, string> str1 = partition(left);
    pair<string, string> str2 = partition(right);
    if(str1.second == str2.second)
    {
        return str1.first < str2.first;
    }
    else
    {
        return str1.second < str2.second;
    }
}
class Solution {
public:

    bool isDigit(const string& str)
    {
        pair<string,string> item = partition(str);
        char ch = item.second[0];
        return ch >= '0' && ch <= '9';
    }
    void swap(vector<string>& vec, int i, int j)
    {
        string tem = vec[i];
        vec[i] = vec[j];
        vec[j] = tem;
    }
    vector<string> reorderLogFiles(vector<string>& logs) {
        if(logs.empty())
        {
            return vector<string>();
        }
        
        int n = logs.size();
        int piv = n;
        for(int i = n-1; i >= 0; i--)
        {
            string log = logs[i];
            if(isDigit(log))
            {
                swap(logs, --piv, i);
            }
        }
        
        sort(logs.begin(), logs.begin()+piv, isLess);
        return logs;
    }
};
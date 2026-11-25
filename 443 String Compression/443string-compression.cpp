class Solution {
public:
    void fillArray(vector<char>& chars, char tem, int& piv, int count)
    {
        chars[++piv] = tem;
        if(count != 1)
        {
            string num = to_string(count);
            for(int i = 0; i < num.size(); i++)
            {
                chars[++piv] = num[i];
            }
        }
    }
    int compress(vector<char>& chars) {
        if(chars.empty())
        {
            return 0;
        }
        
        int n = chars.size();
        int count = 1;
        char tem = chars[0];
        int piv = -1;
        for(int i = 1; i < n; i++)
        {
            if(chars[i] == tem)
            {
                count++;
            }
            else
            {
                fillArray(chars, tem, piv, count);
                tem = chars[i];
                count = 1;
            }
        }
        fillArray(chars, tem, piv, count);
        return piv + 1;
    }
};
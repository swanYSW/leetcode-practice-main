class Solution {
public:
    int magicalString(int n) {
        string str = "122";
        int i = 2;
        while(str.size() < n)
        {
            int tem = str[i] - '0';
            char val = (str.back() == '1' ? '2' : '1');
            str += string(tem, val);
            i++;
        }
        
        return count(str.begin(), str.begin()+n, '1');
    }
};
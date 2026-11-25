class Solution {
public:
    int getEnd(string str, int pos)
    {
        char tem = str[pos];
        int n = str.size();
        while(pos < n && str[pos] == tem)
        {
            pos++;
        }

        return pos - 1;
    }
    bool isLongPressedName(string name, string typed) {
        int m = name.size();
        int n = typed.size();
        int i = 0;
        int j = 0;
        while(i < m && j < n)
        {
            if(name[i] != typed[j])
            {
                return false;
            }

            int endName = getEnd(name, i);
            int endTyped = getEnd(typed, j);
            int len1 = endName - i + 1;
            int len2 = endTyped - j + 1;
            if(len1 > len2)
            {
                return false;
            }
            i = endName + 1;
            j = endTyped + 1;
        }
        return i == m && j == n;
    }
};
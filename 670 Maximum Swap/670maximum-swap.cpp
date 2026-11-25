class Solution {
public:
    // be careful of this case: 1993 -> 9913
    void swap(string& str, int i, int j)
    {
        char tem = str[i];
        str[i] = str[j];
        str[j] = tem;
    }
    int maximumSwap(int num) {
        string str = to_string(num);
        int n = str.size();
        vector<int> vec(10,-1);  // bucket: number, last index
        for(int i = 0; i < n; i++)
        {
            int idx = str[i] - '0';
            vec[idx] = i;
        }
        
        for(int i = 0; i < n; i++)
        {
            int num = str[i] - '0';
            // if there are number to its right (index > i) which are bigger than itself(candidate > num)
            for(int candidate = 9; candidate > num; candidate--)
            {
                int idx = vec[candidate];
                if(idx != -1 && idx > i)
                {
                    swap(str, idx, i);
                    return stoi(str);
                }
            }
        }
        
        return num;
    }
};
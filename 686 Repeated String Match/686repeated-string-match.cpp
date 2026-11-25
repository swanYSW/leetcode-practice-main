class Solution {
public:
    int repeatedStringMatch(string A, string B) {
        if(A.empty() || B.empty())
        {
            return 0;
        }
        
        int count = 1;
        string str = A;
        while(str.size() < B.size())
        {
            str += A;
            count++;
        }
        
        if(str.find(B) != -1)
        {
            return count;
        }
        
        str += A;
        count++;
        return str.find(B) == -1 ? -1 : count;
    }
};
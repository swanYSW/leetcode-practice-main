class Solution {
public:
    bool rotateString(string A, string B) {
        if(A.size() != B.size())
        {
            return false;
        }
        
        string str = A + A;
        return str.find(B) != string::npos;
        
    }
};
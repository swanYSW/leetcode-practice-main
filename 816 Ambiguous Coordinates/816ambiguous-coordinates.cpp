class Solution {
public:
    vector<string> generate(const string& str)
    {
        vector<string> ret;
        int n = str.size();
        for(int i = 0; i < n-1; i++)
        {
            string left = str.substr(0, i+1);
            string right = str.substr(i+1,n-1-i);
            // If decimal right end with zero, failed
            if(right[right.size()-1] == '0')
            {
                continue;
            }
            // If decimal left end with zero except one zero case, failed
            if(left[0] == '0' && left.size() != 1)
            {
                continue;
            }
            ret.push_back(left + "." + right);
        }
        // If no decimal
        if(str[0] == '0' && str.size() != 1)
        {
            return ret;
        }
        ret.push_back(str);
        return ret;
    }
    vector<string> ambiguousCoordinates(string S) {
        vector<string> ret;
        if(S.empty())
        {
            return ret;
        }
        
        S = S.substr(1, S.size()-2);
        int n = S.size();
        for(int i = 0; i < n-1; i++)
        {
            vector<string> left = generate(S.substr(0,i+1));
            vector<string> right = generate(S.substr(i+1,n-1-i));
            for(string l : left)
            {
                for(string r : right)
                {
                    string tem = "(" + l + ", " + r + ")";
                    ret.push_back(tem);
                }
            }
        }
        
        return ret;
    }
};
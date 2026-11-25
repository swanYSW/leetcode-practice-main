class Solution {
public:
    vector<string> split(const string& str, char delimiter)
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
    int compareVersion(string version1, string version2) {
        if(version1.empty() || version2.empty())
        {
            return 0;
        }
        
        vector<string> vec1 = split(version1, '.');
        vector<string> vec2 = split(version2, '.');
        int m = vec1.size();
        int n = vec2.size();
        for(int i = 0; i < max(m,n); i++)
        {
            int num1 = (i >= m ? 0 : stoi(vec1[i]));
            int num2 = (i >= n ? 0 : stoi(vec2[i]));
            if(num1 > num2)
            {
                return 1;
            }
            else if(num1 < num2)
            {
                return -1;
            }
        }
        return 0;
    }
};
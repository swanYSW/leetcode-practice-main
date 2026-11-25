class Solution {
public:
    string originalDigits(string s) {
        if(s.empty())
        {
            return "";
        }
        
        int n = s.size();
        vector<int> vec(10,0);
        for(int i = 0; i < n; i++)
        {
            char tem = s[i];
            switch (tem)
            {
                case 'z': 
                    vec[0]++;
                    break;
                case 'w':
                    vec[2]++;
                    break;
                case 'u':
                    vec[4]++;
                    break;
                case 'x':
                    vec[6]++;
                    break;
                case 'g':
                    vec[8]++;
                    break;
                case 'o':
                    vec[1]++;
                    break;
                case 't':
                    vec[3]++;
                    break;
                case 'f':
                    vec[5]++;
                    break;
                case 'v':
                    vec[7]++;
                    break;
                case 'i':
                    vec[9]++;
                    break;
            }
        }
        vec[1] = vec[1] - vec[0] - vec[2] - vec[4];
        vec[3] = vec[3] - vec[2] - vec[8];
        vec[5] = vec[5] - vec[4];
        vec[7] = vec[7] - vec[5];
        vec[9] = vec[9] - vec[5] - vec[6] - vec[8];
        
        string ret = "";
        for(int i = 0; i < vec.size(); i++)
        {
            int count = vec[i];
            while(count-- > 0)
            {
                ret += i + '0';
            }
        }
        
        return ret;
    }
};
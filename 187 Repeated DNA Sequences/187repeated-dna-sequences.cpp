class Solution {
public:
    int getIndex(char ch)
    {
        switch(ch)
        {
            case 'A':
                return 0;
            case 'C':
                return 1;
            case 'G':
                return 2;
            case 'T': 
                return 3;
        }
        return 0;
    }
    int convert(const string& str)
    {
        int num = 0;
        int n = str.size();
        for(int i = 0; i < n; i++)
        {
            num |= getIndex(str[i]);
            num <<= 2;
        }
        
        return num;
    }
    vector<string> findRepeatedDnaSequences(string s) {
        set<string> ret;
        if(s.empty())
        {
            return vector<string>();
        }
        
        int n = s.size();
        set<int> hash;
        for(int i = 0; i <= n-10; i++)
        {
            string candidate = s.substr(i,10);
            int tem = convert(candidate);
            if(hash.count(tem))
            {
                ret.insert(candidate);
            }
            else
            {
                hash.insert(tem);
            }
        }
        
        return vector<string>(ret.begin(),ret.end());
    }
};
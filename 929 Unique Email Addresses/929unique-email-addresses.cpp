class Solution {
public:
    string convert(string email)
    {
        string ret = "";
        int pos = email.find('@');
        for(int i = 0; i < pos; i++)
        {
            if(email[i] == '.')
            {
                continue;
            }
            else if(email[i] == '+')
            {
                break;
            }
            else
            {
                ret += email[i];
            }
        }
        
        ret += "@";
        ret += email.substr(pos+1);
        return ret;
    }
    int numUniqueEmails(vector<string>& emails) {
        if(emails.empty())
        {
            return 0;
        }
        
        int n = emails.size();
        set<string> hash;
        for(int i = 0; i < n; i++)
        {
            hash.insert(convert(emails[i]));
        }
        
        return hash.size();
    }
};
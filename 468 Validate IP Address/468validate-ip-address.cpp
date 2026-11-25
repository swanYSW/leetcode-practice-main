class Solution {
public:
    vector<string> split(string str, char delimiter)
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
    bool isValid(string str)
    {
        if(str.empty())
        {
            return false;
        }

        int n = str.size();
        if(str[0] == '0')
        {
            return n == 1;
        }

        int num = 0;
        for(char ch : str)
        {
            if(!isValidChar2(ch))
            {
                return false;
            }
            
            num = 10 * num + (ch - '0');
            if(num > 255)
            {
                return false;
            }
        }
        
        return num >= 0 && num <= 255;
    }

    bool isValidChar(char ch)
    {
        return (ch >= '0' && ch <= '9')
            || (ch >= 'a' && ch <= 'f')
            || (ch >= 'A' && ch <= 'F');
    }

    bool isValidChar2(char ch)
    {
        return (ch >= '0' && ch <= '9');
    }
    bool isValid2(string str)
    {
        if(str.empty())
        {
            return false;
        }

        int n = str.size();
        if(n > 4)
        {
            return false;
        }

        for(char ch : str)
        {
            if(!isValidChar(ch))
            {
                return false;
            }
        }

        return true;
    }

    string validIPAddress(string IP) {
        if(IP.empty())
        {
            return "Neither";
        }

        vector<string> vec = split(IP, '.');
        vector<string> vec2 = split(IP, ':');
        if(vec.size() == 4)
        {
            // trailing .
            if(IP[IP.size()-1] == '.')
            {
                return "Neither";
            }
            for(string str : vec)
            {
                if(!isValid(str))
                {
                    return "Neither";
                }
            }

            return "IPv4";
        }
        else if(vec2.size() == 8)
        {
            if(IP[IP.size()-1] == ':')
            {
                return "Neither";
            }
            for(string str : vec2)
            {
                if(!isValid2(str))
                {
                    return "Neither";
                }
            }

            return "IPv6";
        }
        else
        {
            return "Neither";
        }
    }
};
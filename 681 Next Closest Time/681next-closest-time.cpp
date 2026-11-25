class Solution {
public:
    int convertToMin(string time)
    {
        stringstream ss(time);
        int num1;
        int num2;
        char ch;
        ss >> num1 >> ch >> num2;
        return num1 * 60 + num2;
    }
    
    vector<int> minToTime(int num)
    {
        int hour = num / 60;
        int min = num % 60;
        vector<int> vec(4);
        vec[0] = hour / 10;
        vec[1] = hour % 10;
        vec[2] = min / 10;
        vec[3] = min % 10;
        return vec;
    }
    
    string timeDisplay(vector<int>& vec)
    {
        string ret = "";
        ret += vec[0] + '0';
        ret += vec[1] + '0';
        ret += ":";
        ret += vec[2] + '0';
        ret += vec[3] + '0';
        return ret;
    }
    bool isValid(vector<int>& vec, set<int>& hash)
    {
        for(int i = 0; i < vec.size(); i++)
        {
            if(!hash.count(vec[i]))
            {
                return false;
            }
        }
        return true;
    }
    string nextClosestTime(string time) {
        if(time.empty())
        {
            return "";
        }
        int n = time.size();
        set<int> hash;
        for(int i = 0; i < n; i++)
        {
            if(time[i] == ':')
            {
                continue;
            }
            hash.insert(time[i] -'0');
        }
        int current = convertToMin(time);
        for(int i = 1; i <= 1440; i++)
        {
            int candidate = (current + i) % 1440;
            vector<int> vec = minToTime(candidate);
            if(isValid(vec, hash))
            {
                return timeDisplay(vec);
            }
        }
        
        return "";
    }
};
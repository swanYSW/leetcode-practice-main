class Solution {
public:
    int countOne(int num)
    {
        int count = 0;
        while(num)
        {
            count++;
            num &= (num-1);
        }
        return count;
    }
    string convert(int num)
    {
        stringstream ss;
        ss << num;
        return ss.str();
    }
    string getTime(int hour, int min)
    {
        string ret = "";
        ret += convert(hour);
        ret += ":";
        string tem = convert(min);
        if(min < 10)
        {
            tem = "0" + tem;
        }
        ret += tem;
        return ret;
    }
    vector<string> readBinaryWatch(int num) {
        vector<string> ret;
        if(num < 0)
        {
            return ret;
        }
        
        for(int i = 0; i < 12; i++)
        {
            for(int j = 0; j < 60; j++)
            {
                int cnt1 = countOne(i);
                int cnt2 = countOne(j);
                if(cnt1+cnt2 == num)
                {
                    string tem = getTime(i,j);
                    ret.push_back(tem);
                }
            }
        }
        
        return ret;
    }
};
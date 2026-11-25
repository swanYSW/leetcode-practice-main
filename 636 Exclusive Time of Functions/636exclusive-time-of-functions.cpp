class Solution {
public:
    // 2["0:start:0","0:start:2","0:end:5","1:start:7","1:end:7","0:end:8"]
    vector<string> split(const string& str, char delimiter)
    {
        stringstream ss(str);
        string line = "";
        vector<string> ret;
        while(getline(ss,line,delimiter))
        {
            ret.push_back(line);
        }
        
        return ret;
    }
    vector<int> exclusiveTime(int n, vector<string>& logs) {
        vector<int> vec(n);
        stack<int> sta;
        int current = 0;
        for(int i = 0; i < logs.size(); i++)
        {
            vector<string> tem = split(logs[i], ':');
            int fid = stoi(tem[0]);
            int time = stoi(tem[2]);
            if(tem[1] == "start")
            {
                if(!sta.empty())
                {
                    int topIdx = sta.top();
                    vec[topIdx] += time - current; 
                }

                sta.push(fid);
                current = time;
            }
            else
            {
                int topIdx = sta.top();
                vec[topIdx] += time - current + 1;
                sta.pop();
                current = time + 1;
            }
        }
        return vec;
    }
};
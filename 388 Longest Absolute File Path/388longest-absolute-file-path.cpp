class Solution {
public:
    vector<string> split(string str, char delimiter)
    {
        stringstream ss(str);
        vector<string> ret;
        string line = "";
        while(getline(ss, line, delimiter))
        {
            ret.push_back(line);
        }
        
        return ret;
    }
    int getLevel(const string& str)
    {
        int n = str.size();
        return count(str.begin(),str.end(),'\t');
    }
    int lengthLongestPath(string input) {
    	if (input.empty())
    	{
    		return 0;
    	}
    	int tem = count(input.begin(), input.end(), '.');
        if(tem == 0)
        {
            return 0;
        }
    	vector<string> vec = split(input, '\n');
    	int n = vec.size();
    	stack<int> sta;
    	int maxVal = 0;
    	for (int i = 0; i < n; i++)
    	{
    		string str = vec[i];
    		int level = getLevel(str);
    		while (!sta.empty() && sta.size() > level)
    		{
    			sta.pop();
    		}
    		int tem = sta.empty() ? 0 : sta.top();
    		int len = str.size() - level;
    		sta.push(tem + len + 1);
    		if(count(str.begin(), str.end(), '.') != 0)
    		{
                maxVal = max(maxVal, tem + len);
    		}
    	}
    	return maxVal;
    }
}; 
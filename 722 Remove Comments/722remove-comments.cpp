class Solution {
public:
    vector<string> removeComments(vector<string>& source) {
        vector<string> ret;
        if(source.empty())
        {
            return ret;
        }
        
        bool inBlock = false;
        string current = "";
        for(string line : source)
        {
            int n = line.size();
            for(int i = 0; i < n; i++)
            {
                if(!inBlock && i+1 < n && line[i] == '/' && line[i+1] == '/')
                {
                    break;
                }
                else if(!inBlock && i+1 < n && line[i] == '/' && line[i+1] == '*')
                {
                    inBlock = true;
                    i++;
                }
                else if(inBlock && i+1 < n && line[i] == '*' && line[i+1] == '/')
                {
                    inBlock = false;
                    i++;
                }
                else if(!inBlock)
                {
                    current += line[i];
                }   
            }
            if(!inBlock && current != "")
            {
                ret.push_back(current);
                current = "";
            }
        }
        
        return ret;
    }
};
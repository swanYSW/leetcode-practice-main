class Solution {
public:
// root/a 1.txt(abcd) 2.txt(efgh)
    vector<vector<string>> findDuplicate(vector<string>& paths) {
        vector<vector<string>> ret;
        if(paths.empty())
        {
            return ret;
        }
        
        unordered_map<string, vector<string>> hash; // content, path
        int n = paths.size();
        for(int i = 0; i < n; i++)
        {
            stringstream ss(paths[i]);
            string root = "";
            getline(ss, root, ' ');
            string section = "";
            while(getline(ss, section, ' '))
            {
                string fullPath = root + '/' + section.substr(0, section.find('('));
                string content = section.substr(section.find('(') + 1, section.find(')') - section.find('(') - 1);
                hash[content].push_back(fullPath);
            }
        }
        for(auto& iter : hash)
        {
            vector<string> vec = iter.second;
            if((int)vec.size() > 1)
            {
                ret.push_back(vec);
            }
        }
        
        return ret;
    }
};
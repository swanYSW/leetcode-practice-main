class Solution {
public:
    void swap(string& str, int i, int j)
    {
        char tem = str[i];
        str[i] = str[j];
        str[j] = tem;
    }
    bool buddyStrings(string s, string goal) {
        int m = s.size();
        int n = goal.size();
        if(m != n)
        {
            return false;
        }

        vector<int> vec;
        set<int> hash;
        bool dup = false;
        for(int i = 0; i < m; i++)
        {
            if(hash.count(s[i]))
            {
                dup = true;
            }
            hash.insert(s[i]);
            if(s[i] != goal[i])
            {
                vec.push_back(i);
            }
        }

        if(vec.empty() && dup)
        {
            return true;
        }
        else if(vec.size() == 2)
        {
            swap(s, vec[0], vec[1]);
            return s == goal;
        }
        else
        {
            return false;
        }
    }
};
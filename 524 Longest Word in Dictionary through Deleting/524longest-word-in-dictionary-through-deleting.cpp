    bool isLess(const string& left, const string& right)
    {
        int m = left.size();
        int n = right.size();
        if(m == n)
        {
            return left < right;
        }
        else
        {
            return m > n;
        }
    }
class Solution {
public:
    // optimize to not use sort
    bool isSubsequence(string s, string t) {
        if(s.empty() && t.empty())
        {
            return true;
        }
        else if(t.empty())
        {
            return false;
        }
        else if(s.empty())
        {
            return true;
        }
        int m = s.size();
        int n = t.size();
        int i = 0;
        for(int j = 0; j < n; j++)
        {
            if(s[i] == t[j])
            {
                i++;
            }
            if(i == m)
            {
                return true;
            }
        }
        return false;
    }
    string findLongestWord(string s, vector<string>& d) {
        if(d.empty())
        {
            return "";
        }
        
        int n = d.size();
        sort(d.begin(), d.end(), isLess);
        for(int i = 0; i < n; i++)
        {
            if (isSubsequence(d[i],s))
            {
                return d[i];
            }
        }
        
        return "";
    }
};
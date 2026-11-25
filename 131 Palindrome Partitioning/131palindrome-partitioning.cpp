class Solution {
public:
    bool isPal(const string& str)
    {
        int n = str.size();
        int i = 0;
        int j = n-1;
        while(i < j)
        {
            if(str[i] != str[j])
            {
                return false;
            }
            i++;
            j--;
        }
        return true;
    }
    vector<vector<string>> traverse(vector<string>& vec, string& str, int pos, int n, map<int, vector<vector<string>>>& cache)
    {
        vector<vector<string>> ret;
        if(pos == n)
        {
            ret.push_back(vector<string>());
            return ret;
        }
        
        if(cache.count(pos))
        {
            return cache[pos];
        }
        
        for(int i = pos; i < n; i++)
        {
            string tem = str.substr(pos,i-pos+1);
            if(isPal(tem))
            {
                vector<vector<string>> future = traverse(vec,str,i+1,n, cache);
                for(vector<string> next : future)
                {
                    vector<string> form = {tem};
                    form.insert(form.end(), next.begin(), next.end());
                    ret.push_back(form);
                }
            }
        }
        
        cache[pos] = ret;
        return ret;
    }
    vector<vector<string>> partition(string s) {
        vector<vector<string>> ret;
        if(s.empty())
        {
            return ret;
        }
        
        int n = s.size();
        vector<string> vec;
        map<int, vector<vector<string>>> cache;
        return traverse(vec,s,0,n,cache);
    }
};
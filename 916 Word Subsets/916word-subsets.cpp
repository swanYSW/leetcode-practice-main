class Solution {
public:
    vector<int> build(string str)
    {
        vector<int> vec(26, 0);
        for(char ch : str)
        {
            int idx = ch - 'a';
            vec[idx]++;
        }
        
        return vec;
    }
    vector<int> merge(vector<int>& vec1, vector<int>& vec2)
    {
        vector<int> vec(26, 0);
        for(int i = 0; i < 26; i++)
        {
            vec[i] = max(vec1[i], vec2[i]);
        }
        
        return vec;
    }
    bool isValid(vector<int>& candidate, vector<int>& vec)
    {
        for(int i = 0; i < 26; i++)
        {
            if(vec[i] > candidate[i])
            {
                return false;
            }
        }
        
        return true;
    }
    vector<string> wordSubsets(vector<string>& A, vector<string>& B) {
        vector<string> ret;
        if(A.empty())
        {
            return ret;
        }
        
        vector<int> vec(26, 0);
        for(string str : B)
        {
            vector<int> tem = build(str);
            vec = merge(vec, tem);
        }
        
        for(string word : A)
        {
            vector<int> candidate = build(word);
            if(isValid(candidate, vec))
            {
                ret.push_back(word);
            }
        }
        
        return ret;
    }
};
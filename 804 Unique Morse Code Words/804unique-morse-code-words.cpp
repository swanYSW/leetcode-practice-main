class Solution {
public:
    vector<string> alpha = {"a","b","c","d","e","f","g","h","i","j","k","l","m","n","o","p","q","r","s","t","u","v","w","x","y","z"};
    vector<string> mose = {".-","-...","-.-.","-..",".","..-.","--.","....","..",".---","-.-",".-..","--","-.","---",".--.","--.-",".-.","...","-","..-","...-",".--","-..-","-.--","--.."};
    
    string convert(string str, map<string,string>& dict)
    {
        string ret = "";
        for(int i = 0; i < str.size(); i++)
        {
            string tem = string(1, str[i]);
            ret += dict[tem];
        }
        
        return ret;
    }
    int uniqueMorseRepresentations(vector<string>& words) {
        if(words.empty())
        {
            return 0;
        }
        
        map<string, string> dict;
        for(int i = 0; i < alpha.size(); i++)
        {
            dict.insert(make_pair(alpha[i], mose[i]));
        }
        
        int n = words.size();
        set<string> hash;
        for(int i = 0; i < n; i++)
        {
            string converted = convert(words[i], dict);
            hash.insert(converted);
        }
        
        return hash.size();
    }
};
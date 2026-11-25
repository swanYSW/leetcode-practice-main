// http://fisherlei.blogspot.com/2017/07/leetcode-palindrome-pairs-solution.html
// O(NK^2)
class Solution {
public:
    bool isPalindrome(string str)
    {
        int n = str.size();
        int i = 0;
        int j = n-1;
        while(i < j)
        {
            if(str[i] == str[j])
            {
                i++;
                j--;
            }
            else
            {
                return false;
            }
        }
        
        return true;
    }
    vector<vector<int>> palindromePairs(vector<string>& words) {
        if(words.empty())
        {
            return vector<vector<int>>();
        }
        
        int n = words.size();
        map<string, int> hash;
        // CAUTION: need to use set as abcd and dcba cause duplicate result
        set<vector<int>> ret;
        for(int i = 0; i < n; i++)
        {
            string word = words[i];
            reverse(word.begin(), word.end());
            hash.insert(make_pair(word, i));
        }
        
        for(int i = 0; i < n; i++)
        {
            string str = words[i];
            int len = str.size();
            // CAUTION: Need to start from -1
            for(int j = -1; j < len; j++)
            {
                string left = str.substr(0, j+1);
                string right = str.substr(j+1);
                if(isPalindrome(left) && hash.count(right) && hash[right] != i)
                {
                    ret.insert({hash[right], i});
                }
                if(isPalindrome(right) && hash.count(left) && hash[left] != i)
                {
                    ret.insert({i, hash[left]});
                }
            }
        }
        
        return vector<vector<int>>(ret.begin(), ret.end());
    }
};
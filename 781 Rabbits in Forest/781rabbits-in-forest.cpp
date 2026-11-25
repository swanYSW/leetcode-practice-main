class Solution {
public:
    // one 10 will cover 10 other rabbits totaling 11 rabbits
    int numRabbits(vector<int>& answers) {
        if(answers.empty())
        {
            return 0;
        }
        
        int n = answers.size();
        map<int,int> hash;
        int cnt = 0;
        for(int i = 0; i < n; i++)
        {
            hash[answers[i]]++;
        }
        
        for(auto& iter: hash)
        {
            int tem = iter.first + 1;
            cnt += ceil((double)iter.second / tem) * tem;
        }
        
        return cnt;
    }
};
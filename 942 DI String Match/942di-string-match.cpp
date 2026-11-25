class Solution {
public:
    // if I, put the lowest number we have for now and whichever next (second lowest or high) is larger making I valid. If subsequent is D, be greedy and choose high; otherwise choose the second lowest
    // if D, put the highest number we have for rnow and whichever next (second highest or low) is lower making D valid
    // TWO WAY, two pointer and ordered sequence partial swap
    vector<int> diStringMatch(string S) {
        vector<int> ret;
        if(S.empty())
        {
            return ret;
        }
        
        int n = S.size();
        int low = 0;
        int high = n;
        for(char ch : S)
        {
            if(ch == 'D')
            {
                ret.push_back(high);
                high--;
            }
            else
            {
                ret.push_back(low);
                low++;
            }
        }
        ret.push_back(low);
        return ret;
    }
};
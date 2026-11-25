class Solution {
public:
    // CAUTION: must append L to both end otherwise wont work for RXXLRXRXX  RXXLRXRXX
    bool canTransform(string start, string end) {
        int i = 0;
        int j = 0;
        start += 'L';
        end += 'L';
        int m = start.size();
        int n = end.size();
        if(m != n)
        {
            return false;
        }

        while(i < m && j < n)
        {
            if(start[i] == 'X')
            {
                i++;
                continue;
            }
            if(end[j] == 'X')
            {
                j++;
                continue;
            }
            if(start[i] != end[j])
            {
                return false;
            }
            if((start[i] == 'L' && i < j) || (start[i] == 'R' && i > j))
            {
                return false;
            }
            i++;
            j++;
        }
        
        return i == m && j == n;
    }
};
class Solution {
public:
    int search(vector<char>& vec, char target, int start, int end)
    {
        if(start > end)
        {
            return -1;
        }
        else if(start == end)
        {
            return vec[start] > target ? start : -1;
        }
        else if(start + 1 == end)
        {
            if(vec[start] > target)
            {
                return start;
            }
            else if(vec[end] > target)
            {
                return end;
            }
            else return -1;
        }

        int mid = start + (end - start) / 2;
        if(target >= vec[mid])
        {
            return search(vec, target, mid+1, end);
        }
        else return search(vec, target, start, mid);
    }
    char nextGreatestLetter(vector<char>& letters, char target) {
        int n = letters.size();
        int idx = search(letters, target, 0, n-1);
        return idx == -1 ? letters[0] : letters[idx];
    }
};
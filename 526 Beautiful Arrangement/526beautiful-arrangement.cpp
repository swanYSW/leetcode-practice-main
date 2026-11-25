class Solution {
public:
    bool isValid(int num, int pos)
    {
        return num % pos == 0 || pos % num == 0;
    }
    void traverse(int pos, int N, int& count, set<int>& hash)
    {
        if(pos > N)
        {
            count++;
            return;
        }
        for(int i = 1; i <= N; i++)
        {
            if(hash.count(i))
            {
                continue;
            }
            if(isValid(pos,i))
            {
                hash.insert(i);
                traverse(pos+1,N,count,hash);
                hash.erase(i);
            }
        }
    }
    int countArrangement(int N) {
        set<int> hash;
        int count = 0;
        traverse(1,N,count,hash);
        return count;
    }
};
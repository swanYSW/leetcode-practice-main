class Solution {
public:
    void traverse(vector<vector<int>>& rooms, int num, set<int>& hash)
    {
        if(hash.count(num))
        {
            return ;
        }
        
        hash.insert(num);
        vector<int> vec = rooms[num];
        for(int next : vec)
        {
            traverse(rooms, next, hash);
        }
    }
    bool canVisitAllRooms(vector<vector<int>>& rooms) {
        if(rooms.empty())
        {
            return true;
        }
        
        int n = rooms.size();
        set<int> hash;
        traverse(rooms, 0, hash);
        return hash.size() == n;
    }
};
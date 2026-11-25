class Solution {
public:
    // Verify Preorder Sequence in Binary Search Tree
    vector<string> split(string str, char delimiter)
    {
        vector<string> ret;
        stringstream ss(str);
        string line = "";
        while(getline(ss, line, delimiter))
        {
            ret.push_back(line);
        }
        
        return ret;
    }
    
    bool isValidSerialization(string preorder) {
        if(preorder.empty())
        {
            return true;
        }
        vector<string> vec = split(preorder, ','); 
        int n = vec.size();
        if (n == 1)
        {
            return vec[0] == "#";
        }
        int count = 0;
        for(int i = 0; i < n; i++)
        {
            if(vec[i] == "#")
            {
                count--;
            }
            else
            {
                if(i == 0)
                {
                    count += 2;
                }
                else
                {
                    count++;
                }
            }
            if(count < 0)
            {
                return false;
            }
            if(count == 0 && i != n-1)
            {
                return false;
            }
        }
        return count == 0;
    }
};
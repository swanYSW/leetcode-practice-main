/*
// Definition for a QuadTree node.
class Node {
public:
    bool val;
    bool isLeaf;
    Node* topLeft;
    Node* topRight;
    Node* bottomLeft;
    Node* bottomRight;

    Node() {}

    Node(bool _val, bool _isLeaf, Node* _topLeft, Node* _topRight, Node* _bottomLeft, Node* _bottomRight) {
        val = _val;
        isLeaf = _isLeaf;
        topLeft = _topLeft;
        topRight = _topRight;
        bottomLeft = _bottomLeft;
        bottomRight = _bottomRight;
    }
};
*/
class Solution {
public:
    Node* build(vector<vector<int>>& grid, int row, int col, int len)
    {
        if(len == 0)
        {
            return NULL;
        }
        
        bool allSame = true;
        int tem = grid[row][col];
        for(int i = row; i < row+len; i++)
        {
            for(int j = col; j < col+len; j++)
            {
                if(grid[i][j] != tem)
                {
                    allSame = false;
                    break;
                }
            }
        }
        bool val = tem == 1 ? true : false;
        if(allSame)
        {
            return new Node(val, true, NULL, NULL, NULL, NULL);
        }
        else
        {
            Node* topLeft = build(grid, row, col, len/2);
            Node* topRight = build(grid, row, col+len/2, len/2);
            Node* bottomLeft = build(grid, row+len/2, col, len/2);
            Node* bottomRight = build(grid, row+len/2, col+len/2, len/2);
            return new Node(val, false, topLeft, topRight, bottomLeft, bottomRight);
        }
        
    }
    Node* construct(vector<vector<int>>& grid) {
        if(grid.empty())
        {
            return NULL;
        }
        
        int m = grid.size();
        int n = grid[0].size();
        if(m != n)
        {
            return NULL;
        }
        
        return build(grid,0,0,n);
    }
};
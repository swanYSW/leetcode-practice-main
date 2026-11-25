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
    Node* intersect(Node* quadTree1, Node* quadTree2) {
        if(quadTree1 == NULL && quadTree2 == NULL)
        {
            return NULL;
        }
        else if(quadTree1 == NULL || quadTree2 == NULL)
        {
            return quadTree1 == NULL ? quadTree2 : quadTree1;
        }
        else
        {
            if(quadTree1->isLeaf && quadTree2->isLeaf)
            {
                return quadTree1->val ? quadTree1 : quadTree2;
            }
            else if(quadTree1->isLeaf)
            {
                return quadTree1->val ? quadTree1 : quadTree2;
            }
            else if(quadTree2->isLeaf)
            {
                return quadTree2->val ? quadTree2 : quadTree1;
            }
            else
            {
                Node* mergeTopLeft = intersect(quadTree1->topLeft, quadTree2->topLeft);
                Node* mergeTopRight = intersect(quadTree1->topRight, quadTree2->topRight);
                Node* mergeBottomLeft = intersect(quadTree1->bottomLeft, quadTree2->bottomLeft);
                Node* mergeBottomRight = intersect(quadTree1->bottomRight, quadTree2->bottomRight);
                bool isAllLeaf = mergeTopLeft->isLeaf && mergeTopRight->isLeaf && mergeBottomLeft->isLeaf && mergeBottomRight->isLeaf;
                bool isSameVal = mergeTopLeft->val == mergeTopRight->val && mergeTopRight->val == mergeBottomLeft->val && mergeBottomLeft->val == mergeBottomRight->val;
                if(isAllLeaf && isSameVal)
                {
                    return new Node(mergeTopLeft->val, true, NULL, NULL, NULL, NULL);
                }
                return new Node(false, false, mergeTopLeft, mergeTopRight, mergeBottomLeft, mergeBottomRight);
            }
        }
        
    }
};
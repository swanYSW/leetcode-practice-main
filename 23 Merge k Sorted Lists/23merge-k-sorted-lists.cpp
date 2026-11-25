/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode(int x) : val(x), next(NULL) {}
 * };
 */
struct cmp {
  bool operator()(const ListNode* left, const ListNode* right)
  {
      return left->val > right->val;
  }
};
// minHeap store only ListNode is more concise
// O(NlogK), merge sort method use O(NlogN)
class Solution {
public:
    ListNode* mergeKLists(vector<ListNode*>& lists) {
        if(lists.empty())
        {
            return NULL;
        }
        
        int n = lists.size();
        ListNode* first = new ListNode(0);
        ListNode* last = first;
        priority_queue<ListNode*, vector<ListNode*>, cmp> minHeap;
        for(int i = 0; i < n; i++)
        {
            if(lists[i] != NULL)
            {
                minHeap.push(lists[i]);
            }
        }
        while(!minHeap.empty())
        {
            ListNode* top = minHeap.top();
            minHeap.pop();
            last->next = new ListNode(top->val);
            last = last->next;
            if(top->next != NULL)
            {
                minHeap.push(top->next);
            }
        }
        
        return first->next;
    }
};
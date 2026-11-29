/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
bool minheapcomparator(ListNode* a, ListNode* b) { 
    return a->val != b->val ? a->val < b->val : a < b; 
}
class Solution {
   public:
    ListNode* mergeKLists(vector<ListNode*>& lists) {
        ListNode* res = new ListNode(INT_MAX, nullptr);
        if(lists.size()==0) return res->next;

        std::set<ListNode*, decltype(&minheapcomparator)> minHeap(&minheapcomparator);

        for(ListNode* n : lists){
            if(n!=nullptr){
                minHeap.insert(n);
            }
        }

        
        ListNode* ptr = res;

        while (minHeap.size() != 0) {
            ListNode* curr = *minHeap.begin();
            ListNode* next = curr->next;

            ptr->next = new ListNode(curr->val);
            minHeap.erase(curr);

            ptr = ptr->next;
            if (next != nullptr) {
                minHeap.insert(next);
            }
        }

        return res->next;
    }
};

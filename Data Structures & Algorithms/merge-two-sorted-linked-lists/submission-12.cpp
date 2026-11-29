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

class Solution {
   public:
    ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {
        ListNode* top = list1;
        ListNode* res = list2;

        if (top == nullptr) return res;
        if (res == nullptr) return top;

        // if(
        //     top->next == nullptr && 
        //     res->next == nullptr
        // ){
        //     if(top)
        // }

        if (top->val < res->val) {
            return mergeTwoLists(list2, list1);
        }

        while (top != nullptr && res != nullptr) {
            // std::cout<<top->val<<"\n";
            // std::cout<<res->val<<"\n";
            ListNode* next = res->next;
            if (top->val >= res->val && next != nullptr && top->val <= next->val) {
                res->next = new ListNode(top->val, next);
                top = top->next;
            }
            else if(
                top->val >= res->val && 
                next == nullptr
            ){
                res->next = new ListNode(top->val, next);
                top = top->next;
            }
            res = res->next;
        }

        return list2;
    }
};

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
    bool hasCycle(ListNode* head) {
        ListNode* s1=head;
        ListNode* s2=head;

        while(
            s2!=nullptr&&
            s2->next!=nullptr
        ){
            s1=s1->next;
            s2=s2->next->next;

            if(s1==s2){
                return true;
            }
        }
        return false;
    }
};

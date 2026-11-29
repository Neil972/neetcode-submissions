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
    ListNode* reverseKGroup(ListNode* head, int k) {
        int s=0;
        ListNode* ptr = head;

        while(ptr!=nullptr){
            ptr=ptr->next;
            s++;
        }

        if(s<k) return head;

        ListNode* prev=nullptr;
        ListNode* curr=head;
        int t=0;
        while(t<k){
            ListNode* n = curr->next;
            curr->next=prev;
            prev=curr;
            curr=n;
            t++;
        }

        head->next=reverseKGroup(curr,k);
        return prev;
    }
};
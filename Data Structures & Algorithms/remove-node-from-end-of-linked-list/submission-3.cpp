/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 */
/**
 * Definition for singly-linked list.
 * struct ListNode {
 * int val;
 * ListNode *next;
 * ListNode() : val(0), next(nullptr) {}
 * ListNode(int x) : val(x), next(nullptr) {}
 * ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
class Solution {
 public:
  ListNode* removeNthFromEnd(ListNode* head, int n) {
    ListNode* l = new ListNode(0, head);
    ListNode* f = l;
    for (int i = 0; i <= n; i++) {
      f = f->next;
    }
    ListNode* s = l;

    // std::cout<<"s"<<s->val;
    // std::cout<<"f"<<f->val;
    while (f != nullptr) {
      f = f->next;
      s = s->next;
    }
    // std::cout<<"s"<<s->val;
    // std::cout<<"f"<<f->val;
    // if(s->next==nullptr){
    // std::cout<<"s"<<s->val;
    // }
    s->next = s->next->next;
    // delete s;
    delete f;
    return l->next;
  }
};

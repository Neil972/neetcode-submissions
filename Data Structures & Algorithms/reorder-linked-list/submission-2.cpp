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
    void reorderList(ListNode* head) {
        ListNode* s = head;
        ListNode* f = head->next;

        while(f!=nullptr && f->next !=nullptr){
            s=s->next;
            f=f->next->next;
        }

        ListNode* h = s->next;
        s->next=nullptr;

        ListNode* r=nullptr;

        ListNode* p=h;
        // std::cout<<"::"<<p->val<<"\n";
        while(p!=nullptr){
            // std::cout<<"inside loop"<<p->val<<"\n";
            ListNode* n=p->next;
            if(n!=nullptr){
            }
            p->next=r;
            r=p;
            p=n;
        }

        ListNode* c=r;
        ListNode* i=head;
        // ListNode* in=i->next;
        while(c!=nullptr){
            ListNode* cn=c->next;
            c->next=i->next;
            i->next=c;
            // std::cout<<c->val<<"\n";
            i=i->next->next;
            c=cn;

        }
        
        // while()
    }
};
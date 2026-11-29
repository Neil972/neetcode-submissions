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
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        ListNode* res=new ListNode(0);
        ListNode* res_ptr=res;

        ListNode* p1=l1;
        ListNode* p2=l2;

        int carry=0;
        int base=0;

        while(
            p1!=nullptr||
            p2!=nullptr||
            carry!=0
        ){
            // std::cout<<
            //     (p1!=nullptr?p1->val:0)<<"::p1::"<<"\n"<<
            //     (p2!=nullptr?p2->val:0)<<"::p2::"<<"\n"<<
            //     carry<<"::c::"<<"\n";
            int sum=(
                (p1!=nullptr?p1->val:0)+
                (p2!=nullptr?p2->val:0)+
                carry
            );

            
            // std::cout<<"sum"<<sum<<"carry"<<carry<<"\n";
            base=sum>9?sum-10:sum;
            carry=(sum>9>0?1:0);
            res_ptr->next=new ListNode(base);
            // std::cout<<"val"<<res_ptr->next->val<<"\n";

            if(p1!=nullptr){
                p1=p1->next;
            }

            if(p2!=nullptr){
                p2=p2->next;
            }

            res_ptr=res_ptr->next;
        }

        return res->next;
    }
};
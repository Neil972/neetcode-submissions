/*
// Definition for a Node.
class Node {
public:
    int val;
    Node* next;
    Node* random;
    
    Node(int _val) {
        val = _val;
        next = NULL;
        random = NULL;
    }
};
*/

class Solution {
public:
    Node* copyRandomList(Node* head) {
        unordered_map<Node*,Node*> m;

        Node* p=head;

        while(p!=nullptr){
            m[p]=new Node(p->val);
            p=p->next;
        }

        Node* r = head;

        while(r!=nullptr){
            m[r]->next=m[r->next];
            m[r]->random=m[r->random];
            r=r->next;
        }

        return m[head];
    }
};

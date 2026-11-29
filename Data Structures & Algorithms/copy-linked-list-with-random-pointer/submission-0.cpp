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
        unordered_map<Node* ,Node*> mem;

        Node* ptr=head;

        while(ptr!=nullptr){
            mem[ptr]=new Node(ptr->val);
            ptr=ptr->next;
        }

        ptr=head;
        while(ptr!=nullptr){
            mem[ptr]->next=mem[ptr->next];
            mem[ptr]->random=mem[ptr->random];
            ptr=ptr->next;
        }

        return mem[head];
    }
};

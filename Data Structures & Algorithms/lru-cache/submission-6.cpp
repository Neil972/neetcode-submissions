struct Node {
    int key;
    int val;
    Node* next;
    Node* prev;

    Node(int k,int v, Node* n, Node* p) {
        key = k;
        val = v;
        next = n;
        prev = p;
    };
};

class LRUCache {
public:
    int cap=0;
    int size=0;
    Node* top= new Node(-1,-1,nullptr,nullptr);
    Node* last= new Node(-1,-1,nullptr,nullptr);
    unordered_map<int,Node *> res;
    LRUCache(int capacity) {
        top->next=last;
        last->prev=top;
        cap=capacity;
    }
    
    int get(int key) {
        // std::cout<<"getting "<<key<<"\n";
        if(res.find(key)==res.end()){
            return -1;
        }
        else{
            Node* n=res[key];
            if(size>1 && top->next->key!=key){
                swap(top->next,n);
            }
            return n->val;
        }
    }

    void swap(Node* x,Node* y){
        remove(y);
        // y->next=nullptr;
        // y->prev=nullptr;
        add(y,x);
    }

    void add(Node* n,Node* t){
        // t->prev=n;
        // std::cout<<"adding"<<n->key<<"at"<<t->key<<"\n";
        n->next=t;
        t->prev->next=n;
        n->prev=t->prev;
        t->prev=n;
    }

    void remove(Node* z){
        // std::cout<<"removing"<<z->key<<"\n";
        z->next->prev=z->prev;
        z->prev->next=z->next;
    }
    
    void put(int key, int value) {
        // std::cout<<"add"<<key<<"\n";
        Node* n = new Node(key,value,top->next,top);
        // top->next->prev=n;
        // top->next=n;
        add(n,top->next);

        if(res.find(key)!=res.end()){
            Node* on=res[key];
            // std::cout<<"on"<<on->key<<"\n";
            remove(on);
            size--;
            delete on;
        }
        // else{
        // }
        size++;
        res[key]=n;
        // std::cout<<"bsize"<<size<<"cap"<<cap<<"\n";
        if(size>cap){
            Node* e=last->prev;
            remove(e);
            res.erase(e->key);
            size--;
            delete e;
        }
        // std::cout<<"asize"<<size<<"cap"<<cap<<"\n";
    }
};

/**
 * Your LRUCache object will be instantiated and called as such:
 * LRUCache* obj = new LRUCache(capacity);
 * int param_1 = obj->get(key);
 * obj->put(key,value);
 */
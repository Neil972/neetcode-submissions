#include <unordered_map>
#include <list>
struct Node{
    int key;
    int val;
    int count;
    Node(int k,int v,int f){
        key=k;
        val=v;
        count=f;
    }
};

class LFUCache {
    int cap=0;
    int size=0;
    int minCount=1;
    std::unordered_map<int,std::list<Node*>::iterator> vMap;
    std::unordered_map<int,std::list<Node*>> cMap;
public:
    LFUCache(int capacity) {
        cap=capacity;
    }
    
    int get(int key) {
        if(vMap.find(key)==vMap.end()){
            return -1;
        }
        else{
            std::list<Node*>::iterator v = vMap[key];
            int oldCount = (*v)->count;
            // std::cout<<"v"<<(*v)->key<<" old "<<(*v)->count<<"\n";
            int newCount = (*v)->count+1;
            Node* nNode = new Node(key,(*v)->val,newCount);
            cMap[newCount].push_front(nNode);
            vMap[key]=cMap[newCount].begin();
            // std::cout<<"v"<<(*v)->key<<" new "<<(*v)->count<<"\n"; 
            cMap[(*v)->count].erase(v);
            // std::cout<<"oldCount"<<oldCount<<"\n";

            if(
                cMap[oldCount].size()==0 && 
                oldCount == minCount
            ){
                minCount=oldCount+1;
            }

            return nNode->val;
        }
    }
    
    void put(int key, int value) {
        if(size==cap && vMap.find(key)==vMap.end()){
            std::list<Node*>::iterator last_it = --cMap[minCount].end();
            // std::cout<<"(*last_it)->key"<<(*last_it)->key<<"\n";
            vMap.erase((*last_it)->key);
            cMap[minCount].pop_back();
            // std::cout<<"cMap[minCount].size()"<<cMap[minCount].size()<<"\n";
            if(cMap[minCount].size()==0){
                // std::cout<<"erasing"<<minCount<<"\n";
                cMap.erase(minCount);
                // minCount++;
            }
            size--;
        }
        if(vMap.find(key)!=vMap.end()){
            // std::cout<<"updating"<<key<<"::"<<value<<"\n";
            std::list<Node*>::iterator v = vMap[key];
            int oldCount = (*v)->count;
            int newCount = (*v)->count+1;
            Node* nNode = new Node(key,value,newCount);
            cMap[newCount].push_front(nNode);
            vMap[key]=cMap[newCount].begin();
            // std::cout<<"erasing in put"<<(*v)->key<<"\n";
            cMap[(*v)->count].erase(v);

            if(
                cMap[oldCount].size()==0 && 
                oldCount == minCount
            ){
                minCount=oldCount+1;
            }
        }
        else{
            // std::cout<<"new"<<key<<"::"<<value<<"\n";
            Node* nNode = new Node(key,value,1); 
            cMap[1].push_front(nNode);
            vMap[key]=cMap[1].begin();
            minCount=1;
            size++;
        }
        
    }
};

/**
 * Your LFUCache object will be instantiated and called as such:
 * LFUCache* obj = new LFUCache(capacity);
 * int param_1 = obj->get(key);
 * obj->put(key,value);
 */
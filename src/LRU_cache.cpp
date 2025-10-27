#include "../include/LRUCache.h"

#define MAXSIZE 5
DLL::DLL() :head(nullptr), tail(nullptr) {};

DLL::~DLL(){
    
}

Node* DLL::insertAtHead(int value){
    Node* newnode = new Node(value);
     if(head == nullptr){
      head = newnode;
      tail = newnode;
    }
    else{
      newnode->next = head;
      head->prev = newnode;
      head = newnode;
    }
    return head;
}

void DLL::insertAtTail(int value){
    Node* newnode = new Node(value);
    newnode->prev = tail;
    newnode->next = nullptr;
    tail->next = newnode;
    tail = newnode;
}

void DLL::moveToTop(Node* node){
    if (node->data == head->data) {
        return;
      }
      else if(node->data == tail->data){
        node->prev->next = nullptr;
        tail = node->prev;
      }
      else{
       node->prev->next = node->next;
       node->next->prev = node->prev;
       std::cout<<"middle element"<<std::endl;
      }
      std::cout<<"inserting at head"<<std::endl;
      node->prev = nullptr;
      node->next = head;
      head->prev = node;
      head = node;
}


void DLL::displayAll(){
    Node* curr = head;
    std::cout<<"List: ";
    while(curr){
      std::cout<<curr->data<<" ";
      curr= curr->next;
    }
    std::cout<<"\n";
}

int DLL::deleteAtTail(){
    int num = tail->data;
    tail->prev->next = nullptr;
    tail = tail->prev;
    std::cout<<"delete at tail, curr tail : "<<tail->data<<std::endl;
    return num;
}

int DLL::getLastEl(){
    return tail->data;
}

void runGetPut(){
    std::unordered_map<int, Node*> lru;
  DLL *dllist = new DLL();
    
  while(1){
    std::string temp;
    getline(std::cin,temp);
    size_t pos = temp.find("p:");
    if(pos != std::string::npos ){
      int num = stoi(temp.substr(2));
      if(lru.find(num) != lru.end()){
        std::cout<<"element exists " <<std::endl;
        dllist->moveToTop(lru[num]);
      }
      else{
        std::cout<<"element doesnot exists" <<std::endl;
        if(lru.size() == MAXSIZE){
          std::cout<<"max size reached; removing the least recently used" <<std::endl;
          int delNum =  dllist->getLastEl();
          lru.erase(delNum);
          dllist->deleteAtTail();
        }
        Node* newnode = dllist->insertAtHead(num);
        lru[num] = newnode;
      }
    }
    else{
      int num = stoi(temp.substr(2));
      if(lru.find(num) != lru.end()){
        dllist->moveToTop(lru[num]);
        std::cout<<"YES"<<std::endl;
      }
      else{
        std::cout<<"kicked out !!"<<std::endl;
      }
    }
    dllist->displayAll();
  }
}
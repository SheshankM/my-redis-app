#include <iostream>
#include <unordered_map>

class DLL;

class Node{
public:
  int data;
  Node* prev;
  Node* next;
  Node(int value) :data(value), prev(nullptr), next(nullptr){} 
};

class DLL{
private:
  Node* head;
  Node* tail;
public:
  DLL();
  ~DLL();
  Node* insertAtHead(int value); 

  void insertAtTail(int value);

  void moveToTop(Node* node);

  void displayAll();
  int deleteAtTail();
  int getLastEl();
};

void runGetPut(); 


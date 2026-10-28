#include <iostream>
#include <vector>




class DoublyLinkedList{
public:



struct Node{
int value;





Node* nextptr = nullptr;
Node* prevptr = nullptr;
};

private:

Node* Firstnode = nullptr;
Node* Currentnode = nullptr;
Node* Lastnode = nullptr;


public:

DoublyLinkedList(int num){
    Firstnode = new Node;
    Firstnode->value = num;
    Currentnode = Firstnode;
    Lastnode = Firstnode;
}

void CreateNode(int num){

    Currentnode->nextptr = new Node;
    Currentnode = Currentnode->nextptr;
    Currentnode->value = num;
    Currentnode->prevptr = Lastnode;
    Lastnode = Currentnode;
}


void ReverseList(){

Node* nextnode = Lastnode;
Node* prevnode = nullptr;

while(nextnode != nullptr){
// assign prevnode to previousnode.

Currentnode = nextnode;
nextnode = Currentnode->prevptr;

Currentnode->nextptr = nextnode;

Currentnode->prevptr = prevnode;
prevnode = Currentnode;

    }
    std::swap(Lastnode, Firstnode);
}


DoublyLinkedList(){
    


}












~DoublyLinkedList() {
    while (Firstnode != nullptr) {
        Node* next = Firstnode->nextptr;
        delete Firstnode;
        Firstnode = next;
    }

    Lastnode = nullptr;
    Currentnode = nullptr;
}


};



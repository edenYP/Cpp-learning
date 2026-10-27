#include <iostream>
#include <vector>




class SingleLinkedList{
public:

   struct Node {
    int value;



    Node* next = nullptr;
    };

private:
Node* firstnode = nullptr;
Node* prevnode = nullptr;

public:

SingleLinkedList(int num){

    Node* node = new Node;

    node->value = num;

    prevnode = node;
    firstnode = node;

}

void CreateNode(int num){

    Node* node = new Node;

    node->value = num;
    node->next = nullptr;

    prevnode->next = node;
    prevnode = node;

}


void PrintList(){

Node* Head = firstnode; 

    while(Head != nullptr){

    std::cout << Head->value << " ";

    Head = Head->next;

    }



}





~SingleLinkedList(){
  
    while (firstnode != nullptr){

    Node* temp = firstnode->next;
    delete firstnode;
    firstnode = temp;
    }

}












};




int main(){
SingleLinkedList List(10);

List.CreateNode(20);
List.CreateNode(30);


List.PrintList();




    return 0;
}
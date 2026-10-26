#include <vector>
#include <iostream>


// Tortoise-Hare Algorithm -> a two pointer technique.
// one pointer jumps two nodes, while one jumps one node at a time.




class LinkedList{


struct LinkedNode{
int value;


LinkedNode* nextnode = nullptr;
};

public:
LinkedNode* Head = nullptr;
LinkedNode* Tail = nullptr;


// constructor
LinkedList(int num){

    LinkedNode* node = new LinkedNode;

    node->value = num;
    Head = node;
    Tail = node;
}

LinkedList(){
}

// create a node
void CreateNode(int num){
    LinkedNode* node = new LinkedNode;
    Tail->nextnode = node;
    Tail = node;
}


// check if it has a cycle
void Cycle(bool cycle){
    if(cycle){
        Tail->nextnode = Head;
    }
    else{
        Tail->nextnode = nullptr;
    }
}

// return index where cycle begins

LinkedNode* cycIndex = nullptr;

bool HasCycle(){

LinkedNode* Fast = Head;
LinkedNode* Slow = Head;


while(Fast != nullptr && Fast->nextnode != nullptr){

Fast = Fast->nextnode->nextnode;
Slow = Slow->nextnode;

if(Slow == Fast){
    cycIndex = Fast;
    return true;
    }

}

return false;

}




// mathematical representation: 
// 


LinkedNode* CycleIndex(){

LinkedNode* Slow = Head;
LinkedNode* Fast = Head;

while(Fast != nullptr && Fast->nextnode != nullptr){


Fast = Fast->nextnode->nextnode;
Slow = Slow->nextnode;

if(Slow == Fast){

Slow = Head;
break;

}

}

while(Fast != Slow && Fast != nullptr){

Fast = Fast->nextnode;
Slow = Slow->nextnode;

}


return Fast;

}




};



int main(){


LinkedList natural(1);
natural.CreateNode(2);
natural.CreateNode(3);
natural.CreateNode(4);
natural.CreateNode(5);
natural.CreateNode(6);

natural.Cycle(true);

std::cout << natural.HasCycle();







    return 0;
}
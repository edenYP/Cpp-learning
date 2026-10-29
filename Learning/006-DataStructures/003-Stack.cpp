#include <bits/stdc++.h>


template <typename T>

class Stack{
private:

T* stack;
int capacity = 5;
int currentsize = 0;

public:
// constructor
Stack() {
    stack = new T[capacity];
}

// copy constructor:

Stack(Stack& original){

    this->stack = new T[original.size()];

    for(int i = 0; i < original.size(); i++){
        this->stack = original[i];
    }

    delete original.stack;

}

// move constructor:

Stack(Stack&& original){
    this->stack = original.stack;
    original.stack = nullptr;
}



void push(T a){

    if(currentsize == capacity){
        int newcapacity = capacity * 5;

        T* tempstack = new T[newcapacity];

        for(int i = 0; i < currentsize; i++){
            tempstack[i] = this->stack[i];
        }

        delete[] stack;

        capacity = newcapacity;
        stack = tempstack;
        tempstack = nullptr;
    }

    this->stack[currentsize++] = a; 
    return;
 
}

void pop() {
    if (empty()) {
        throw std::out_of_range("Cannot pop an empty stack");
    }

    currentsize--;
}

bool empty(){
    if(currentsize > 0){
        return false;
    }
    return true;
}

T& top() {
    if (this->empty()) {
        throw std::out_of_range("Stack is empty");
    }

    return stack[currentsize - 1];
}

int size(){
    return currentsize;
}

// destructor.
~Stack(){
delete[] stack;

}

};
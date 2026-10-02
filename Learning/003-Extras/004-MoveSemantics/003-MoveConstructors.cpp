#include <iostream>
#include <utility>
#include <vector>


// we move memory addresses in move constructor.

class Numbers{
int* data;  // a pointer that points to an int.


public:

Numbers(int value){ // constructor.
    data = new int(value);
}

Numbers(Numbers&& other){   // move constructor.
    data = other.data;          // temporarily- both of them point to the same resource ().

    // data = A00x3 -> 50.
    // other.data = A00x3 -> 50.



    other.data = nullptr;       // then we change the memory address stored in other.data to nullptr;

    // other.data = nullptr -> nowhere.
}


~Numbers(){ // destructor.
    delete data;
}

void Showdata(){
    if(data){
        std::cout << *data << '\n'; 
    }
    else{
        std::cout << "no data found\n";
    }
}


};


int main(){
    
Numbers a(50);    

// data a points to  ----> 50



Numbers b(std::move(a));

// moving resources from a to b using our move constructor.

a.Showdata();
b.Showdata();



return 0;
}




// summary


/*

std::move tells c++ to treat the object as an rvalue and then c++ looks for a constructor 
of the desination object's type that accepts it.





std::move -> treat object as an rvalue.


C++ overloaded resolution -> looks for an acceptable constructor.


move construtor-> accepts it.




overall: std::move makes the moving possible, while move constructor does the moving and handles it.










How exactly does moving work?


a.data points to 50.
b.data points to nothing.

1: right now the memory address pointing to 50 is stored inside a.data.
2: we copy the memory address stored in a.data to b.data.
3: now both of them point to same memory address.
4: we change the memory address a.data points towards to nullptr.



step 1 and 2 are not universal are mainly described for the move constructor made in this file.
it is NOT necessary that moving will copy a resource as that indicates duplication of it.
Moving is simply transferring the ownership of a resource to another.








*/
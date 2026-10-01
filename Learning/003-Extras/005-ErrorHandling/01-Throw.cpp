#include <iostream>
#include <stdexcept>

// Throw is used to throw an error, pretty simple.

void count(int a, int b){

    try{
        for(int i = a; i <= b; i++){
            std::cout << i;

            if(i % 5 == 0){
                throw i;
            }

        }
    }

    catch(int errorvalue){
        std::cout << "Oops, this value is an exception\n";
        std::cout << "value: " << errorvalue;
        std::cout << "Skipping it..\n";

        errorvalue++;
        count(errorvalue, b);
        
    }



}


int main(){

count(0, 30);


    return 0;
}


// this is just a demonstration of how error handling works, for a much better example:
// Look at the top() method in stack data structure.




// some common exceptions:
// std::exception  -  Base
// std::runtime_error  -  Errors detected during runtime
// std::logic_error  -  Error caused by incorrect program logic
// std::invalid_argument  -  Invalid argument passed to a function
// std::out_of_range -  Accessing an element outside a valid range
// std::domain_error  -	 Argument outside the valid mathematical domain
// std::overflow_error  -  Arithmetic result exceeds representable range
// std::underflow_error  -	Arithmetic result is too small to represent normally


// some other exceptions:
// std::bad_alloc	-	Memory allocation failure       - new
// std::bad_cast	-	Failed reference dynamic_cast       - typeinfo
// std::bad_typeid	-	Invalid typeid operation            - typeinfo
// std::ios_base::failure	-	I/O operation failure       - ios
// std::bad_function_call -	Calling an empty std::function  - functional
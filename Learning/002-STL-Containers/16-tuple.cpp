#include <iostream>
#include <tuple>

// tuple is a immutable container that can have multiple different types of data.


int main(){
    std::tuple<std::string, int, bool> Students[3];


    Students[0] = {"Araya", 18, true};
    Students[1] = {"Askim", 20, true};
    Students[2] = {"Sevgilim", 24, false};



    // we use std::get to access elements inside a tuple.

    for(const auto x : Students){
        std::cout << std::get<0>(x) <<" "<< std::get<1>(x) << " " <<std::get<2>(x) << '\n';
    }



    return 0;
}
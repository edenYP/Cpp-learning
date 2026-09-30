#include <iostream>
#include <forward_list>
#include <utility>

// a forward list is a single linked list where each node only contains the memory address of the next node.
// you cannot go backwards in it.





int main(){
    std::forward_list<std::pair<std::string, int>> tenants;

    tenants.push_front({"Araya", 10});
    tenants.push_front({"Alkene", 20});
    
    // it has no push_back method in it because inserting something at the back takes up O(N) time.


    for(const auto x : tenants){
        std::cout << x.first << ":" << x.second << '\n';
    }



    // can only pop front.
    tenants.pop_front();


    return 0;
}



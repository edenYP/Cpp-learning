#include <iostream>
#include <vector>

// RANGE SUM




// question:
// For each query, you are given two indices L and R. Return the sum of all elements from index L to index R, inclusive.


// arr = [3, 8, 2, 7, 5, 4, 6, 1]

/*

// queries:

[1, 4]
[0, 3]
[3, 7]
[2, 6]
[5, 5]

expected output:
22
20
23
24
4


*/


int addrange(std::vector<int>& addition, int L, int R){
    if(L > 0){
    return addition[R] - addition[L-1];
    }
    else{
        return addition[R] - addition[L];
    }
}


int main(){
    std::vector<int> nums = {3,8,2,7,5,4,6,1};
    std::vector<int> addition;


    int total = 0;
    for(int i = 0; i < nums.size(); i++){
        total+= nums[i];
        addition.push_back(total);
    }

std::cout << addrange(addition, 3, 5);

    return 0;
}
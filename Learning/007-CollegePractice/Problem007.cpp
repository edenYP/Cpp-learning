#include <iostream>
#include <vector>


// make a new array and replace each element with product of every element except itself in the array.


// constraint: NO DIVISION
// Time complexity: O(n).

int main() {
    std::vector<int> nums = {1, 2, 3, 4, 5, 5, 6, 4};

    std::vector<int> left(nums.size());
    std::vector<int> right(nums.size());


    int leftprod = 1;
    int rightprod = 1;


    // Left products: product of everything before index i
    
    for (int i = 0; i < nums.size(); i++) {
        left[i] = leftprod;
        leftprod *= nums[i];
    }


    // Right products: product of everything after index i
    for (int i = nums.size() - 1; i >= 0; i--) {
        right[i] = rightprod;
        rightprod *= nums[i];
    }


    // Multiply left and right products
    for (int i = 0; i < nums.size(); i++) {
        nums[i] = left[i] * right[i];
    }


    for (int i = 0; i < nums.size(); i++) {
        std::cout << nums[i] << " ";
    }


    std::cout << '\n';

    return 0;
}

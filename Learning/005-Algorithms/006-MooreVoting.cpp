#include <iostream>
#include <vector>

// find the majority element that appears more than n/2 times.
// Time Complexity: O(n), Space Complexity: O(1).

int main() {
    std::vector<int> nums = {2, 2, 1, 1, 1, 2, 2};


    int candidate = 0;
    int count = 0;


    for (auto x : nums) {

        if (count == 0) {
            candidate = x;
            count = 1;
        }

        else if (x == candidate) {
            count++;
        }
        
        else {
            count--;
        }
    }

    std::cout << candidate << " " << count;

    return 0;
}
#include <iostream>
#include <algorithm>
#include <vector>

// std::transform = take every element, apply an operation to it,
// put result elsewhere.

// Time Complexity: O(n).

int main() {
    std::vector<int> nums = {1,2,3,4,5,6,7,8,9};
    std::vector<int> result(nums.size());

    std::transform(
        nums.begin(),
        nums.end(),
        result.begin(),
        [](int a) {
            return a * 2;
        }
    );

    for (const auto x : result) {
        std::cout << x << " ";
    }

    return 0;
}
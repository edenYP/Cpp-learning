#include <iostream>
#include <vector>
#include <utility>

// Find the length of the longest contiguous subarray whose sum is exactly K.

std::pair<int, int> find(std::vector<int> nums, int Target) {

    int Left = 0;
    int Right = 0;

    int maxLeft = 0;
    int maxRight = -1;

    int currentsum = 0;

    while (Right < nums.size()) {

        // Expand window
        currentsum += nums[Right];

        // Shrink window if sum becomes too large
        while (currentsum > Target && Left <= Right) {
            currentsum -= nums[Left];
            Left++;
        }

        // We found a valid window
        if (currentsum == Target) {

            if ((Right - Left) > (maxRight - maxLeft)) {
                maxLeft = Left;
                maxRight = Right;
            }
        }

        Right++;
    }

    return {maxLeft, maxRight};
}


int main() {

    std::vector<int> nums = {1, 2, 1, 1, 1, 3};

    auto result = find(nums, 5);

    std::cout << "Left: " << result.first << '\n';
    std::cout << "Right: " << result.second << '\n';

    return 0;
}
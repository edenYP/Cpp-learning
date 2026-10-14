#include <iostream>
#include <vector>
#include <algorithm>

int main() {
    std::vector<int> nums = {-4, 3, -2, 5, -8, 6, 4, -1, 2, -10, 7};

    // Find max sum for a continuous subarray.
    int currentsum = nums[0];
    int maxsum = nums[0];



    for (int i = 1; i < nums.size(); i++) {


        if ((currentsum + nums[i]) > nums[i]) {
            // Continue the current subarray
            currentsum += nums[i];
        }


        else {
            // Restart from nums[i]
            currentsum = nums[i];
        }

        
        // Check the maximum after EVERY iteration
        if (currentsum > maxsum) {
            maxsum = currentsum;
        }
    }

    std::cout << maxsum;

    return 0;
}
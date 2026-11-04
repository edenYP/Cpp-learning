#include <iostream>
#include <vector>
#include <algorithm>


// leet 153
// runtime: 0ms (100%)
// space 13.9mb (98%)


class Solution {
public:
    int findMin(std::vector<int>& nums){
        int l = 0;
        int h = nums.size() - 1;

        // The array is already sorted.
        if (nums[l] < nums[h]) {
            return nums[l];
        }

        while (l < h - 1) {
            int m = l + (h - l) / 2;

            // Left side is sorted.
            if (nums[m] > nums[l]) {
                l = m;
                continue;
            }

            // Right side is sorted.
            else{
                h = m;
            }
        }

        // Only two elements remain.
        return std::min(nums[l], nums[h]);
    }
};
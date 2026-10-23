#include <iostream>
#include <vector>

int binarysearch(const std::vector<int>& nums, int target, int low, int high);



int main() {

    std::vector<int> nums = {2, 5, 8, 12, 16, 23, 38,45, 56, 67, 72, 89, 94};


    int target = 45;


    int targetindex = binarysearch(nums, target, 0, nums.size() - 1);


    std::cout << targetindex;


    return 0;
}



int binarysearch(const std::vector<int>& nums, int target, int low, int high) {

    int pivot;

    while (low <= high) {

        pivot = low + (high - low) / 2;

        if (nums[pivot] == target) {
            return pivot;
        }

        else if (nums[pivot] > target) {
            high = pivot - 1;
        }

        else {
            low = pivot + 1;
        }
    }

    return -1;
}
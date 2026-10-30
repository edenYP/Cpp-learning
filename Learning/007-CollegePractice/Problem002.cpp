#include <iostream>
#include <vector>

// question: find the number with the highest frequency.
// constraint: no hasing or editable header.


// solution steps: mergesort -> count freq --> output.



void mergesort(std::vector<int>& nums, std::vector<int>& temp, int low, int high);
void merge(std::vector<int>& nums, std::vector<int>& temp, int low, int mid, int high);

int main() {

    std::vector<int> nums = {4, 2, 4, 3, 2, 4, 3};
    std::vector<int> temp(nums.size());

    mergesort(nums, temp, 0, nums.size() - 1);

    int frequency = 1;
    int num = nums[0];

    int bestfreq = 1;
    int bestNum = nums[0];

    for (int i = 1; i < nums.size(); i++) {

        if (nums[i] == num) {
            frequency++;
        }
        else {

            if (frequency > bestfreq) {
                bestfreq = frequency;
                bestNum = num;
            }

            num = nums[i];
            frequency = 1;
        }
    }

    // Check the final group
    if (frequency > bestfreq) {
        bestfreq = frequency;
        bestNum = num;
    }

    std::cout << bestNum << '\n';

    return 0;
}





void mergesort(std::vector<int>& nums, std::vector<int>& temp, int low, int high) {


    if (low >= high) {
        return;
    }


    int mid = low + (high - low) / 2;


    mergesort(nums, temp, low, mid);
    mergesort(nums, temp, mid + 1, high);


    merge(nums, temp, low, mid, high);
}

void merge(std::vector<int>& nums, std::vector<int>& temp, int low, int mid, int high) {


    int left = low;
    int right = mid + 1;
    int count = low;


    while (left <= mid && right <= high) {


        if (nums[left] <= nums[right]) {
            temp[count++] = nums[left++];
        }

        else {
            temp[count++] = nums[right++];
        }

    }

    while (left <= mid) {
        temp[count++] = nums[left++];
    }

    while (right <= high) {
        temp[count++] = nums[right++];
    }

    for (int i = low; i <= high; i++) {
        nums[i] = temp[i];
    }
}
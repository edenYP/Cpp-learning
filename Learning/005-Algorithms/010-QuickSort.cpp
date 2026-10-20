#include <iostream>
#include <vector>
#include <algorithm>


int partition(std::vector<int>& nums, int low, int high);
void quicksort(std::vector<int>& nums, int low, int high);


int main(){
std::vector<int> nums = {2,3,5,2,1,2,8,3,0,3,2,5};

quicksort(nums, 0, nums.size() - 1);

for(const auto x : nums){
std::cout << x << " ";
}




    return 0;
}



void quicksort(std::vector<int>& nums, int low, int high){

// basecase

    if(low >= high){
        return;
    }


// pivotindex & s   ort
    int pivotindex = partition(nums, low, high);

// recursion
    quicksort(nums, low, pivotindex - 1);
    quicksort(nums, pivotindex + 1, high);

}





int partition(std::vector<int>& nums, int low, int high){

    int pivot = nums[high];

    int j = low - 1;
    int temp;

    for(int i = low;i < high; i++){
        // this sign descides the order of ascendence.
        if(nums[i] <= pivot){
            j++;
            temp = nums[i];
            nums[i] = nums[j];
            nums[j] = temp;
        }
    }

    temp = nums[high];
    nums[high] = nums[j + 1];
    nums[j + 1] = temp;

    return j + 1;
}




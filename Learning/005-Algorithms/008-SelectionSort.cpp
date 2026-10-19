#include <iostream>
#include <vector>



// Selection Sort: Find the smallest element in the unsorted part and put it at the beginning of that part.



// Time Complexity: O(n^2)
// Space complexity: O(1).


int main(){
    std::vector<int> nums = {9,8,7,6,5,4,3,2,1};
    int smallest;
    int smallindex;
    for(int i = 0; i < nums.size(); i++){
        smallest = nums[i];
        smallindex = i;
        for(int j = i + 1; j < nums.size(); j++){

            if(nums[j] < smallest){
                smallest = nums[j];
                smallindex = j;
            }
            else{
                continue;
            }

        }

        int currentnum = nums[i];

        nums[i] = smallest;
        nums[smallindex] = currentnum;

    }
    return 0;
}
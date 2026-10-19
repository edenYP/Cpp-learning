#include <iostream>
#include <vector>

// Time Complexity: O(n^2).
// Space Complexity: O(1).

// InsertionSort:
// Take an element from the UNSORTED portion,
// then backtrack through the SORTED portion
// and insert it into its correct position.


int main(){
    std::vector<int> nums = {2,3,57,5,32,4};

int j;
int current;
for(int i = 1; i < nums.size(); i++){
    j = i - 1;
    current = nums[i];
while(j >= 0 && nums[j] > current){
    std::swap(nums[j], nums[j+1]);
    j--;
}
    
}
    return 0;
}
#include <iostream>
#include <vector>
#include <utility>

// Dutch National Flag
// Sort an array containing only 0, 1, and 2.

// Time Complexity: O(n)
// Space Complexity: O(1)


// three pointers pointing to different stages in the arary.
// low = 0s
// mid = 1s
// high = 2s

int main(){
    
    std::vector<int> nums = {2, 1, 0, 2, 1, 0, 1, 2, 0};
    int low = 0;
    int mid = 0;
    int high = nums.size() - 1;

while(mid <= high){

    if(nums[mid] == 0){
        std::swap(nums[low], nums[mid]);        
        mid++;
        low++;
    }
    
    else if(nums[mid] == 1){
        mid++;
    }
    else if(nums[mid] == 2){
        std::swap(nums[high], nums[mid]);
        // not doing mid++ because what if nums[high] = 1, so we'll have to check nums[mid] again and swap it.
        high--;
    }

}
    return 0;
}
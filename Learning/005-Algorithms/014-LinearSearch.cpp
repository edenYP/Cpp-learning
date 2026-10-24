#include <iostream>
#include <algorithm>
#include <vector>

// Time complexity: O(n)
// Space complexity: O(1).





int main(){
int target = 10;

std::vector<int> nums = {1,2,3,4,5,6,7,8,9,10};

for(int i = 0; i < nums.size(); i++){
    if(nums[i] == target){
        std::cout << i;
        break;
    }
}






}
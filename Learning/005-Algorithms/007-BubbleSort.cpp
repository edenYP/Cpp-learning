#include <iostream>
#include <vector>

// bubble sort: compare num to next num and swap if next num is smaller.

// Time Complexity: 



int main(){
    std::vector<int> nums = {31,4,6,75,3,6,4,4,6,43};
int tempnum = 0;
for(int i = 0; i < nums.size(); i++){
    for(int j = 1; j < nums.size(); j++){
        if(nums[j] < nums[j-1]){
            tempnum = nums[j];
            nums[j] = nums[j-1];
            nums[j-1] = tempnum;
            tempnum = 0; 
        }
    }
}









    return 0;
}
#include <iostream>
#include <vector>

// make a new array and replace each element with product of every element except itself in the array.




int main(){
std::vector<int> nums = {1,2,3,4,5,5,6,4};

int currentproduct = 1;
int zerocount = 0;

for(int i = 0; i < nums.size(); i++){
    if(nums[i] == 0){
        zerocount++;
        continue;
    }
    currentproduct*= nums[i];
}

int temp;

for(int i = 0; i < nums.size(); i++){
    if(nums[i] == 0 && zerocount == 1){
        nums[i] = currentproduct;
    }
    else if(nums[i] == 0 && zerocount > 1){
        nums[i] = 0;
    }
    else if(zerocount == 0){
        temp = currentproduct/nums[i];
        nums[i] = temp;
    }
    else{
        nums[i] = 0;
    }
}
}
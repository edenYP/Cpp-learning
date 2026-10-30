#include <iostream>


// Given an integer array and target k, return the indices of two elements whose sum is k.



int main(){
int nums[] = {2,7,11,15};
int target = 9;


int size = sizeof(nums)/sizeof(nums[0]);

int left = 0;
int right = size - 1;


while(left <= right){

    if(target == (nums[left] + nums[right])){
        std::cout << left << right;
    }
    
    else if(target > nums[left] + nums[right]){
        left++;
    }
    else{
        right--;
    }

}
    return 0;
}
#include <iostream>
#include <vector>

// leet 540: single element




int binary(std::vector<int>& nums){
int low = 0;
int high = nums.size() - 1;

// basecase:
if(nums.size() == 1){
    return nums[0];
}


while(low <= high){
int mid = low + (high - low)/2;


// check next

    if(mid % 2 == 0 && mid != high){

        if(nums[mid] != nums[mid+1]){
            high = mid;
            continue;
        }

        else if(nums[mid] == nums[mid+1]){
            low = mid + 2;
            continue;
        }

    }


// check prev

    else if(mid % 2 == 1 && mid != 0){

        if(nums[mid] == nums[mid-1]){
            low = mid;
            continue;
        }

        else if(nums[mid] != nums[mid-1]){
            high = mid - 2;
            continue;
        }
    }
}

    return nums[low];
}



int main(){
    std::vector<int> nums = {1,1,2,2,3,3,4,5,5,6,6,7,7,8,8,9,9};



binary(nums);







}
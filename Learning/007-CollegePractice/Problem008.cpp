#include <iostream>
#include <vector>


// find the pivot index where sum of all right sum = sum of all left sums.



int main(){
    std::vector<int> nums = {1,2,3,4,5,6,7,8,9};


    int leftsum = 0;
    for(int i = 0; i < nums.size(); i++){
        leftsum += nums[i];
    }


    int rightsum = 0;

    for(int i = 0; i < nums.size(); i++){
        leftsum-= nums[i];
        if(leftsum == rightsum){
            std::cout << i;
            return 0;
        }
        rightsum+= nums[i];
    }

    std::cout << "None";






    return 0;
}
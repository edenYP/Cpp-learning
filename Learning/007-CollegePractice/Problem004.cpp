#include <iostream>
#include <vector>


// Sum of K consecutive elements.

std::vector<int> count(std::vector<int>& nums, int K){
int left = 0;
int right = K - 1;
int maxsum;
int currentsum = 0;
int L;
int R;



for(int i = 0; i <= right; i++){
    currentsum+= nums[i];
}
L = 0;
R = right;
maxsum = currentsum;

while(right + 1 < nums.size()){

    right++;
    currentsum+= nums[right];
    currentsum-= nums[left];
    left++;

    if(currentsum >= maxsum){
        maxsum = currentsum;
        L = left;
        R = right;
    }
    
}
}



int main(){
    std::vector<int> nums = {2,3,5,8,-2,5,-6,3,2,-8,-9,-4,5,2,6,3,5,-6,3,8,3,-4,5,2,-2};


count(nums, 3);





    return 0;
}
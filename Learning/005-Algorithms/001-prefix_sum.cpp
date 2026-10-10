#include <iostream>
#include <vector>




int main(){
std::vector<int> nums = {1,2,3,4,5,6,7,8,9};


// question: find sum of subarray from index = 3 to index = 6.



// solution:

std::vector<int> cumulativesum;
    cumulativesum[0] = nums[0];
for(int i = 1; i < nums.size(); i++){
    cumulativesum[i] = cumulativesum[i-1] + nums[i];
}


// to find sum of subarray / in a range.


// between i = 3 and i = 5.

int result = cumulativesum[5] - cumulativesum[2];



    return 0;
}
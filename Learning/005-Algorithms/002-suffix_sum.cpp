#include <iostream>
#include <vector>



// accumulate from the end. same as prefix sum


int main(){
std::vector<int> nums = {1,2,3,4,5,7,8,9};

std::vector<int> cumulativesum;
int totalsum = 0;

for(const auto x : nums){
    totalsum+= x;
}

for(int i = 0; i < nums.size(); i++){
    cumulativesum.push_back(totalsum);
    totalsum-= nums[i];
}




    return 0;
}
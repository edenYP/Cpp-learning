#include <iostream>
#include <vector>
#include <algorithm>



// Dutch National Flag
// Sort 3 Colours.




int main(){
    std::vector<int> nums = {0,2,1,2,0,1,2,0,1,0,2,0,1};


int low = 0;
int high = nums.size() - 1;
int mid = 0;

while(mid <= high){

if(nums[mid] == 0){
    std::swap(nums[mid++], nums[low++]);
}

else if(nums[mid] == 2){
    std::swap(nums[mid], nums[high--]);
}
else{
    mid++;
}
}

for(const auto x : nums){
    std::cout << x << " ";
}

    return 0;
}
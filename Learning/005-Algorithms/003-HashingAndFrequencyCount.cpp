#include <iostream>
#include <unordered_map>
#include <vector>



int main(){
std::vector<int> nums = {1,2,2,3,5,6,6,6,8,9,5,4,4,7,8,9,5,5,8,9,5,6,5,3};

// question: if 2 appears more than twice, return true.
std::unordered_map<int, int> frequency;

for(int i = 0; i < nums.size(); i++){
    frequency[nums[i]]++;
}


if(frequency[2] > 2){
    std::cout << "Yes\n";
}
else{
 std::cout << "No\n";
}
    return 0;
}
#include <iostream>
#include <algorithm>
#include <vector>

// std::equal_range = returns the range containing all elements equal to x.

// result.first  = lower_bound
// result.second = upper_bound

int main(){
std::vector<int> nums = {1,2,3,4,5,6,7,8};

auto result = std::equal_range(nums.begin(), nums.end(), 3);


std::cout << "first: " << *result.first << '\n';


std::cout << "first: " << *result.second << '\n';


// our x(3) can be inserted between 3 and 4 here.


    return 0;
}
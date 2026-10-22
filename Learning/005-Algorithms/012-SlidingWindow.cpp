#include <iostream>
#include <vector>
#include <utility>

void slidingwindow(std::vector<int>& nums, int n){

    int baseleft = 0;
    int baseright = n - 1;

    int currentsum = 0;
    int maxsum = 0;

    int x = 0;
    int y = 0;

    // Calculate first window
    for(int i = baseleft; i <= baseright; i++){
        currentsum += nums[i];
    }

    maxsum = currentsum;
    x = baseleft;
    y = baseright;

    // Slide window
    while(baseright < nums.size() - 1){

        currentsum -= nums[baseleft];
        currentsum += nums[baseright + 1];

        baseleft++;
        baseright++;

        if(currentsum > maxsum){
            maxsum = currentsum;
            x = baseleft;
            y = baseright;
        }
    }

    std::cout << "Max sum: " << maxsum << '\n';
    std::cout << "Indices: " << x << " -> " << y << '\n';
}

int main(){

    std::vector<int> nums = {2,3,4,7,3,7,2,6,9,4,7};

    int n;
    std::cin >> n;

    slidingwindow(nums, n);

    return 0;
}
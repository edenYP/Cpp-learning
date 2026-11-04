#include <iostream>
#include <vector>
#include <algorithm>

class Solution {
public:
    bool search(std::vector<int>& nums, int target) {
        int low = 0;
        int high = nums.size() - 1;        

        // loop

        while(low < high - 1){
            int mid = low + (high - low)/2;


            if(nums[low] == nums[mid] && nums[mid] == nums[high]){
                low++;
                high--;
                continue;
            }


            // right sorted:

            else if(nums[mid] < nums[high]){

                // check if target exists in sorted range

                if(target >= nums[mid] && target <= nums[high]){
                    low = mid;
                }
                else{
                    high = mid;
                }

            }        
            

            // left sorted:

            else{
                
                // check if target exist in sorted range
                if(target >= nums[low] && target <= nums[mid]){
                    high = mid;
                }
                else{
                    low = mid;
                }
            }

        }

        if(target == nums[low] || target == nums[high]){
            return true;
        }

        return false;


    }
};
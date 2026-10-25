#include <iostream>
#include <vector>
#include <utility>

// Generalized Boyer–Moore Voting Algorithm
// Finds elements appearing more than n/k times.


// Time complexity: O(nk)
// Auxiliary space: O(k)



void moorecount(const std::vector<int>& nums, int k);


int main() {
    int k = 4;


    std::vector<int> nums = {2, 3, 4, 8, 4, 2, 1, 6, 6, 3, 8, 0, 3, 1, 2, 3, 5, 7, 4, 7, 8, 0, 6, 2, 3, 6, 7, 8};


    moorecount(nums, k);


    return 0;
}

void moorecount(const std::vector<int>& nums, int k) {
    
    if (k <= 1 || nums.empty()) {
        return;
    }


    std::vector<std::pair<int, int>> counter(k - 1, {0, 0});



    // Pass 1: Find potential candidates.
    for (int i = 0; i < nums.size(); i++) {
        bool found = false;



        // Case 1: Match an existing candidate.
        for (int j = 0; j < counter.size(); j++) {
            if (counter[j].second > 0 &&
                counter[j].first == nums[i]) {
                counter[j].second++;
                found = true;
                break;
            }
        }



        if(found){
            continue;
        }



        // Case 2: Find an empty slot.
        for(int j = 0; j < counter.size(); j++){
            if (counter[j].second == 0) {
                counter[j].first = nums[i];
                counter[j].second = 1;
                found = true;
                break;
            }
        }



        if(found){
            continue;
        }


        
        // Case 3: Cancel one vote from every candidate.
        for (int j = 0; j < counter.size(); j++) {
            counter[j].second--;
        }
    }



    // Pass 2: Verify actual frequencies.



    for (int i = 0; i < counter.size(); i++) {
    
        if (counter[i].second == 0) {
            continue;
        }



        // Avoid printing a candidate twice.
        bool alreadyChecked = false;
        for (int j = 0; j < i; j++) {
            if (counter[j].second > 0 &&
                counter[j].first == counter[i].first) {
                alreadyChecked = true;
                break;
            }
        }



        if (alreadyChecked) {
            continue;
        }



        int tempcandidate = counter[i].first;
        int freq = 0;



        for (int j = 0; j < nums.size(); j++) {
            if (nums[j] == tempcandidate) {
                freq++;
            }
        }


        if (freq > nums.size() / k) {
            std::cout << tempcandidate << " : " << freq << '\n';
        }
    }
}
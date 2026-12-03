// LeetCode 3467 => ** Transform Array by Parity **

// Optimal Solution => Counting 
// Time Complexity : O(n)
// Space Complexity : O(1)

#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    vector<int> transformArray(vector<int>& nums) {
        int even = 0;

        for(auto &it : nums){
            if(it % 2 == 0) even ++;
        }

        for(int i = 0; i < nums.size(); i++){
            if(even) {nums[i] = 0; even --;}
            else nums[i] = 1;
        }

        return nums;
    }
};

// Count the total number of even elements.
//
// Replace the first 'even' positions with 0
// and all remaining positions with 1.
//
// This automatically places all zeros before ones.
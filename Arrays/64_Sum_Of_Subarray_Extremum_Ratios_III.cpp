// LeetCode 4149 => ** Sum of Subarray Extremum Ratios III **

// Optimal Solution => Equal Consecutive Groups
// Time Complexity : O(n)
// Space Complexity : O(1)

#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    long long extremumRatioSum(vector<int>& nums) {
        long long cnt = 1, ans = 0;

        for(int i = 0; i < nums.size() - 1; i++){
            if(nums[i] == nums[i + 1]) cnt ++;
            else{
                ans += (cnt * (cnt - 1)) / 2;
                cnt = 1;
            }
        }

        ans += (cnt * (cnt - 1)) / 2;

        return ans + nums.size();
    }
};

// Traverse the array and identify consecutive groups
// of equal elements.
//
// For a group of length cnt, the number of subarrays
// containing at least two elements is:
// cnt * (cnt - 1) / 2
//
// Add this count whenever a group ends.
//
// Finally, add nums.size() to include all
// single-element subarrays.
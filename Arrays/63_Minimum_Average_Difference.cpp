// LeetCode 2256 => ** Minimum Average Difference **

// Optimal Solution => Prefix Sum
// Time Complexity : O(n)
// Space Complexity : O(1)

#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int ans = INT_MAX, idx = 0;
        int n = nums.size();

        long long rightsum = 0, leftsum = 0;
        for(auto &it : nums) rightsum += it;

        for(int i = 0; i < n; i++){
            leftsum += nums[i];
            rightsum -= nums[i];

            int x = (leftsum / (i + 1));
            int y = (i != (n - 1)) ? (rightsum / (n - i - 1)) : 0;
            int diff = abs(x - y);

            if(diff < ans){
                ans = diff;
                idx = i;
            }
        }

        return idx;
    }
};

// Calculate left and right
// averages using running sums.
// Update both sums in a single 
// traversal to find the minimum 
// average difference.
// LeetCode 3194 => ** Minimum Average of Smallest and Largest Elements **

// Optimal Solution
// Time Complexity : O(n log n)
// Space Complexity : O(log n) auxiliary space

#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    double minimumAverage(vector<int>& nums) {
        double ans = INT_MAX;
        sort(nums.begin(), nums.end());

        int i = 0, j = nums.size() - 1;
        
        while(i < j){
            double x = ((double)nums[i] + nums[j]) / 2;
            
            if(x < ans) ans = x;
            
            i++; j--;
        }

        return ans;
    }
};

// Sort the array in ascending order.
//
// Use two pointers:
// i points to the smallest element.
// j points to the largest element.
//
// Calculate the average of both elements.
// Update the minimum average.
//
// Move i forward and j backward
// until both pointers meet.
//
// Return the minimum average.
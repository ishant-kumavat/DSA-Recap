// LeetCode 2295 => ** Replace Elements in an Array **

// Optimal Solution => Hash Map + Index Tracking
// Time Complexity : O(n + m) average
// Space Complexity : O(n)

#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        int n = nums.size();
        vector<int> ans(nums.begin(), nums.end());
        unordered_map<int, int> mpp;
        
        for(int i = 0; i < n; i++){
            mpp[ans[i]] = i;
        }

        for(int i = 0; i < operations.size(); i++){
            int idx = mpp[operations[i][0]];
            int val = operations[i][1];
            
            ans[idx] = val;
            mpp.erase(operations[i][0]);
            mpp[val] = idx;
        }

        return ans;
    }
};

// Use an unordered_map to store each element and its index.
//
// Traverse the operations:
// 1. Find the index of the value to be replaced.
// 2. Update that position in the answer array.
// 3. Remove the old value from the map.
// 4. Store the new value with the same index.
//
// This allows each replacement to be performed
// in O(1) average time.
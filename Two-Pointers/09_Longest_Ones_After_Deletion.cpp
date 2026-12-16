// LeetCode 1493 => ** Longest Subarray of 1's After Deleting One Element **

// Optimal Solution => One-Pass Counting Around Zero
// Time Complexity : O(n)
// Space Complexity : O(1)

#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n = nums.size();

        int ans = 0, cnt = 0, i = 0, flag = 0;

        while(i < n){
            if(nums[i]) cnt ++;
            else{
                flag = 1;
                int j = i + 1;
                
                while(j < n && nums[j]) {cnt ++; j++;}

                ans = max(ans, cnt);
                cnt = 0;
            }

            i++;
        }

        return (flag) ? max(cnt, ans) : (cnt - 1);
    }
};

// Traverse the array and count consecutive 1s.
//
// Whenever a zero is encountered:
// 1. Count consecutive 1s before the zero.
// 2. Count consecutive 1s immediately after the zero.
// 3. Update the maximum count.
// 4. Reset the current count.
//
// If the array contains no zero, subtract 1
// because exactly one element must be deleted.
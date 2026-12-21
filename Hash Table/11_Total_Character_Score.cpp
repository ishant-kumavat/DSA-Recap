// LeetCode 4148 => ** Total Character Score **

// Optimal Solution => Frequency Array + Greedy Counting
// Time Complexity : O(n + m)
// Space Complexity : O(1)

#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    int calculateScore(string word, string chars, vector<int>& limits) {
        vector<int> hasharr(26, 0);

        for(auto &it : word) hasharr[it - 'a'] ++;
    
        int ans = 0, n = chars.length();

        for(int i = 0; i < n; i++){
            ans += min(limits[i], hasharr[chars[i] - 'a']);
        }

        return ans;
    }
};

// Store the frequency of each character in `word`
// using a fixed-size frequency array.
//
// Traverse `chars` and calculate the contribution
// of each character using the minimum of:
// 1. Its available frequency in `word`.
// 2. Its allowed limit from `limits`.
//
// Add each contribution to the total score.
//
// Return the final score.
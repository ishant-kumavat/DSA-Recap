// LeetCode 4154 => ** Permutation Difference Between Two Strings II **

// Optimal Solution => Character Position Mapping with Occurrence Tracking
// Time Complexity : O(n)
// Space Complexity : O(n)

#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    long long findPermutationDifference(string s, string t) {
        vector<vector<int>> pos(26);

        for(int i = 0; i < s.length(); i++){
            pos[s[i] - 'a'].push_back(i);
        }

        long long ans = 0;
        vector<int> idx(26, 0);

        for(int i = 0; i < t.length(); i++){
            int x = t[i] - 'a';

            ans += abs(pos[x][idx[x]] - i);
            idx[x]++;
        }

        return ans;
    }
};

// Use a vector of vectors to store all positions
// of each character in string s.
//
// Traverse string s and store the indices of
// characters in their respective position vectors.
//
// Use an index array to track the occurrence
// of each character while traversing string t.
//
// For every character in t:
// 1. Find its corresponding position in s.
// 2. Calculate the absolute difference between both indices.
// 3. Add the difference to the answer.
// 4. Increment its occurrence index.
//
// Return the total permutation difference.
// LeetCode 3884 => ** First Matching Character From Both Ends **

// Optimal Solution => Two Pointers
// Time Complexity : O(n)
// Space Complexity : O(1)

#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    int firstMatchingIndex(string s) {
        int n = s.length();
        
        int i = 0, j = n - 1;

        while(i <= j){
            if(s[i] == s[j]) return i;

            i++; j--;
        }

        return -1;
    }
};

// Use two pointers: i starts from the beginning
// and j starts from the end.
//
// Compare the characters at both positions.
// If both characters match, return the left index (i).
//
// Otherwise, move both pointers towards the centre.
//
// If no matching characters are found, return -1.
// LeetCode 4125 => ** Find the Mirror Exception **

// Optimal Solution => Hash Set + Digit Reversal
// Time Complexity : O(N log M) average case
// Space Complexity : O(N)

#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    int reverse_digit(int val){
        int rev = 0;
        
        while(val != 0){
            rev = (rev * 10) + (val % 10);
            val /= 10;
        }

        return rev;
    }

    int findMirrorException(vector<int>& nums) {
        unordered_set<int> st;

        for(auto &it : nums) st.insert(it);

        for(auto &it : st){
            int x = reverse_digit(it);
        
            if(!st.count(x)) return it;
        }

        return -1;
    }
};

// Use an unordered_set to store all elements.
//
// Traverse the set and reverse the digits of each element.
//
// Check whether the reversed number exists in the set.
// If it does not exist, return the original number.
//
// If no such element exists, return -1.
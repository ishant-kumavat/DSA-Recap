// LeetCode 2351 => ** First Letter to Appear Twice **

// Approach 1 => Unordered Set
// Time Complexity : O(n) average
// Space Complexity : O(n)

#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    char repeatedCharacter(string s) {
        unordered_set<char> st;

        for(auto &it : s){
            if(st.count(it)) return it;

            st.insert(it);
        }

        return ' ';
    }
};

// Approach 2 => Hash Array
// Time Complexity : O(n)
// Space Complexity : O(1)

#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    char repeatedCharacter(string s) {
        vector<int> freq(26, 0);

        for(auto &it : s){
            int idx = it - 'a';

            freq[idx] ++;
            if(freq[idx] == 2) return it;
        }

        return ' ';
    }
};

// Use a frequency array of size 26 to store character counts.
//
// Traverse the string and calculate the index of each character.
// Increase its frequency.
// If its frequency becomes 2, return that character.
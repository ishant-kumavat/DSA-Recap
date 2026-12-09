// LeetCode 345 => ** Reverse Vowels of a String **

// Optimal Solution => Two Pointers
// Time Complexity : O(n)
// Space Complexity : O(1)

#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    bool isvowel(char ch){
        char x = tolower(ch);

        if(x == 'a' || x == 'e' || x == 'i' || x == 'o' || x == 'u') return true;

        return false;
    }

    string reverseVowels(string s) {
        int n = s.length();
        
        int i = 0, j = n - 1;

        while(i < j){
            while(i < j && !isvowel(s[i])) i ++;

            while(i < j && !isvowel(s[j])) j --;

            swap(s[i], s[j]);
            i ++;
            j --; 
        }

        return s;
    }
};
// Use two pointers: i starts from the beginning
// and j starts from the end.
//
// Move i forward until a vowel is found.
// Move j backward until a vowel is found.
//
// Swap both vowels and move both pointers.
//
// Continue until both pointers meet.
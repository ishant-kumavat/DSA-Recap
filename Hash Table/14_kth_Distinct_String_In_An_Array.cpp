// LeetCode 2053 => ** Kth Distinct String in an Array **

// Approach 1 => Two Unordered Sets
// Time Complexity : O(n × L) average
// Space Complexity : O(n × L)

#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        int cnt = 0;

        unordered_set<string> st1;
        unordered_set<string> st2;

        for(auto &it : arr){
            if(st1.count(it)) {
                st1.erase(it);
                st2.insert(it);
            }
            else if(!st2.count(it)) st1.insert(it);
        }

        for(auto &it : arr){
            if(st1.count(it)) {
                cnt ++;
                if(cnt == k) return it;
            }
        }

        return "";
    }
};

// Approach 2 => Unordered Map (Frequency Counting)
// Time Complexity : O(n × L) average
// Space Complexity : O(n × L) 

#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        int cnt = 0;
        
        unordered_map<string, int> mpp;

        for(auto &it : arr) mpp[it] ++;

        for(auto &it : arr){
            if(mpp[it] == 1){
                cnt ++;
                if(k == cnt) return it;
            }
        }

        return "";
    }
};

// Here, n = number of strings and L = maximum string length.

// Use an unordered_map to store the frequency of each string.
//
// Traverse the array and count the occurrences of every string.
//
// Traverse the original array again to maintain its order.
// Consider only strings whose frequency is exactly 1.
//
// Increment the count for every distinct string.
// Return the Kth distinct string.
//
// If fewer than k distinct strings exist, return an empty string.
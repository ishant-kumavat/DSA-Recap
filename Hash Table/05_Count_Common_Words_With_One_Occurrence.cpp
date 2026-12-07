// LeetCode 2085 =>** Count Common Words With One Occurrence **

// 1). Better Solution => Three Hash Maps
//     Time Complexity : O(n + m) average
//     Space Complexity : O(n + m)

#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    int countWords(vector<string>& words1, vector<string>& words2) {
        unordered_map<string, int> mpp1, mpp2, mpp3;

        for(auto &it : words1) mpp1[it] ++;

        for(auto &it : words2) mpp2[it] ++;

        for(auto &it : mpp1) {
            if(it.second == 1) mpp3[it.first] ++;
        }
 
        for(auto &it : mpp2) {
            if(it.second == 1) mpp3[it.first] ++;
        }

        int cnt = 0;

        for(auto &it : mpp3){
            if(it.second == 2) cnt ++;
        } 

        return cnt;
    }
};

// 2). Optimal Solution => Two Hash Maps
//     Time Complexity : O(n + m) average
//     Space Complexity : O(n + m)

#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    int countWords(vector<string>& words1, vector<string>& words2) {
        unordered_map<string, int> mpp1, mpp2;

        for(auto &it : words1) mpp1[it] ++;
        for(auto &it : words2) mpp2[it] ++;
    
        int ans = 0;

        for(auto &it : mpp1){
            if(it.second == 1 && mpp2[it.first] == 1) ans ++;
        }

        return ans;
    }
};

// Use two unordered_maps to store the frequency
// of each word in both arrays.
//
// Traverse the first map.
// Check whether a word occurs exactly once
// in both words1 and words2.
//
// If both conditions are satisfied, increment the answer.
//
// Return the total count.
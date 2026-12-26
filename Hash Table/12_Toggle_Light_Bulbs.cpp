// LeetCode 3842 => ** Toggle Light Bulbs **

// Approach 1 => Sorting + Frequency Counting
// Time Complexity : O(n log n)
// Space Complexity : O(log n) Auxiliary Space

#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        int n = bulbs.size(), i = 0;
        
        sort(bulbs.begin(), bulbs.end());

        vector<int> on_bulbs;

        while(i < n){
            int x = bulbs[i], cnt = 0;

            while(i < n && bulbs[i] == x) {cnt ++; i++;}

            if(cnt % 2 != 0) on_bulbs.push_back(x);
        }

        return on_bulbs;
    }
};

// Approach 2 => Ordered Map
// Time Complexity : O(n log k)
// Space Complexity : O(k) Auxiliary Space

#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        map<int, int> mpp;

        for(auto &it : bulbs) mpp[it] ++;

        vector<int> on_bulbs;

        for(auto &it : mpp){
            if(it.second % 2 != 0) on_bulbs.push_back(it.first);
        }

        return on_bulbs;
    }
};

// Approach 3 => Frequency Array
// Time Complexity : O(n)
// Space Complexity : O(1) Auxiliary Space

#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int> freq_arr(101, 0);
        vector<int> on_bulbs;

        for(auto &it : bulbs) freq_arr[it] ++;

        for(int i = 1; i <= 100; i++){
            if(freq_arr[i] % 2 != 0) on_bulbs.push_back(i);
        }

        return on_bulbs;
    }
};

// Use a frequency array to count the occurrences of each bulb.
//
// Traverse the frequency array from 1 to 100.
//
// If a bulb appears an odd number of times,
// add its number to the answer.
//
// The frequency array has a fixed size,
// so it requires O(1) auxiliary space.
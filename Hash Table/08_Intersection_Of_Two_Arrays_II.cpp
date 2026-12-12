// LeetCode 350 => ** Intersection of Two Arrays II **

// Better Approach => Sorting + Two Pointers
// Time Complexity : O(n log n + m log m)
// Space Complexity : O(log n + log m) typically for sorting, excluding the output array.

#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    vector<int> intersect(vector<int>& nums1, vector<int>& nums2) {
        int i = 0, j = 0;
        int n = nums1.size(), m = nums2.size();
        
        sort(nums1.begin(), nums1.end());
        sort(nums2.begin(), nums2.end());

        vector<int> common_arr;

        while(i < n && j < m){
            if(nums1[i] == nums2[j]) {
                common_arr.push_back(nums1[i]);
                i++; j++;
            }

            else if(nums1[i] < nums2[j]) i++;
            
            else j++; 
        }

        return common_arr;
    }
};

// Optimal Approach => Hash Map
// Time Complexity : O(n + m)
// Space Complexity : O(min(n, m))

#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    vector<int> intersect(vector<int>& nums1, vector<int>& nums2) {
        int n = nums1.size(), m = nums2.size();

        if(n < m) return intersect(nums2, nums1);

        vector<int> common_arr;
        unordered_map<int, int> mpp;

        for(auto &it : nums2) mpp[it] ++;

        for(auto &it : nums1){
            if(mpp[it] != 0) {
                common_arr.push_back(it);
                mpp[it] --;
            }
        }

        return common_arr;
    }
};

// Use a hash map to store the frequency of elements
// from the smaller array.
//
// Traverse the larger array.
// If an element exists in the map with frequency > 0,
// add it to the answer and decrease its frequency.
//
// This ensures that duplicate elements are included
// only as many times as they appear in both arrays.
//
// Time Complexity : O(n + m) average
// Space Complexity : O(min(n, m))
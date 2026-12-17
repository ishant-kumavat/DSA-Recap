// LeetCode 442 => ** Find All Duplicates in an Array **

// Approach 1 => Hash Set
// Time Complexity : O(n) average
// Space Complexity : O(n)

#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    vector<int> findDuplicates(vector<int>& nums) {
        vector<int> ans;
        unordered_set<int> st;

        for(auto &it : nums){
            if(st.count(it)) ans.push_back(it);
            
            st.insert(it);    
        }

        return ans;
    }
};

// Approach 2 => Hash Array
// Time Complexity : O(n)
// Space Complexity : O(n)

#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    vector<int> findDuplicates(vector<int>& nums) {
        int n = nums.size();
        
        vector<int> hasharr(n + 1, 0);

        for(auto &it : nums) hasharr[it] ++;

        vector<int> ans;
        
        for(int i = 1; i <= n; i++){
            if(hasharr[i] == 2) ans.push_back(i);
        }

        return ans;
    }
};

// Approach 3 => Sign Marking (Optimal)
// Time Complexity : O(n)
// Space Complexity : O(1) auxiliary

#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    vector<int> findDuplicates(vector<int>& nums) {
        vector<int> ans;

        for(int i = 0; i < nums.size(); i++){
            int idx = abs(nums[i]) - 1;
            
            if(nums[idx] < 0) ans.push_back(abs(nums[i]));
            else nums[idx] *= -1;
        }

        return ans;
    }
};

// Use the array itself to mark visited elements.
//
// Calculate the index using the absolute value of
// the current element minus 1.
//
// If the element at that index is already negative,
// the current number is a duplicate.
//
// Otherwise, make that element negative to mark
// the number as visited.
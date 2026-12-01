// LeetCode 3492 => ** Maximum Containers on a Ship **

// 1). Brute Force Approach 
//     Time Complexity : O(n ^ 2)
//     Space Complexity : O(1)

#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    int maxContainers(int n, int w, int maxWeight) {
        int a = n * n;

        while(a * w > maxWeight) a --;

        return a;
    }
};

// 2). Better Approach => Binary Search
//     Time Complexity : log(n²) = 2 log(n) = O(log n)
//     Space Complexity : O(1)

#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    int maxContainers(int n, int w, int maxWeight) {
        int a = n * n;

        int low = 0, high = a;

        while(low <= high){
            int mid = (low + high) / 2;

            if(mid * w == maxWeight) return mid;
            else if(mid * w > maxWeight) high = mid - 1;
            else low = mid + 1; 
        }

        return high;
    }
};

// 3). Optimal Approach => Mathematical Formula
//     Time Complexity : O(1)
//     Space Complexity : O(1)

#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    int maxContainers(int n, int w, int maxWeight) {
        
        return min(n * n, maxWeight / w);
    }
};

// Calculate the total number of available containers (n * n).
//
// Calculate the maximum number of containers that can
// be loaded according to the weight limit (maxWeight / w).
//
// Return the minimum of these two values.
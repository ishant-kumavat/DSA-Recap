// LeetCode 1491 => ** Average Salary Excluding the Minimum and Maximum Salary **

// 1). Brute Force Approach => Sorting
//     Time Complexity : O(n log n)
//     Space Complexity : O(1)

#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    double average(vector<int>& salary) {
        int n = salary.size();
        sort(salary.begin(), salary.end());

        double total = 0;
        
        for(int i = 1; i < n - 1; i++){
            total += salary[i];
        }

        return (total / (n - 2));
    }
};

// 2). Optimal Approach => Simulation (Single Traversal)
//     Time Complexity : O(n)
//     Space Complexity : O(1)

#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    double average(vector<int>& salary) {
        int n = salary.size();

        double total = 0;
        int mx = INT_MIN, mn = INT_MAX;
        
        for(int i = 0; i < n; i++){
            total += salary[i];

            mn = min(mn, salary[i]);
            mx = max(mx, salary[i]);
        }

        return (total - mn - mx) / (n - 2);
    }
};

// Traverse the array and calculate the total sum.
// Simultaneously find the minimum and maximum salary.
// Subtract minimum and maximum from the total sum.
// Divide the remaining sum by (n - 2) to get the average.
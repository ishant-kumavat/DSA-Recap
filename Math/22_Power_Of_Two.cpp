// LeetCode 231 => ** Power of Two **

// Approach 1 => Repeated Division
// Time Complexity : O(log n)
// Space Complexity : O(1)

#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    bool isPowerOfTwo(int n) {
        if(n <= 0) return false;

        while(n > 1){
            if(n % 2 == 0) n /= 2;
            else return false;
        }

        return true;
    }
};

// Approach 2 => Bit Manipulation
// Time Complexity : O(1)
// Space Complexity : O(1)

#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    bool isPowerOfTwo(int n) {
        return (n <= 0) ? false : (n & (n - 1)) == 0; 
    }
};

// A power of two has exactly one set bit in its binary representation.
//
// The expression (n & (n - 1)) removes the rightmost set bit.
// If the result is zero, n is a power of two.
//
// Also, ensure that n is positive.
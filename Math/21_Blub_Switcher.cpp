// LeetCode 319 => ** Bulb Switcher **

// 1). Approach 1 => Brute Force Simulation
//     Time Complexity : O(n ^ 2)
//     Space Complexity : O(n)

#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    void toggle_every_ith_bulb(vector<int>& vec, int x){
        for(int i = 2; i < vec.size(); i++){
            if(i % x == 0) vec[i] = (vec[i] == 0) ? 1 : 0;
        }
    }

    int bulbSwitch(int n) {
        vector<int> vec((n + 1), 1);
        vec[0] = -1;

        int i = 2, on = 0;
        
        while(i <= n){
            toggle_every_ith_bulb(vec, i);
            
            i++;
        }

        for(auto &it : vec) if(it == 1) on++;

        return on;
    }
};

// 2). Approach 2 => Divisor Counting
//     Time Complexity : O(n * √n)
//     Space Complexity : O(1)

#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    int ith_bulb_on_or_off(int x){
        int cnt = 0;

        for(int i = 1; i <= x / i; i++){
            if(x % i == 0) {
                if(i == x / i) cnt ++;
                else cnt += 2;
            }
        }
        
        return (cnt % 2);
    }

    int bulbSwitch(int n) {
        int cnt = 0;

        for(int i = 1; i <= n; i++){
            cnt += ith_bulb_on_or_off(i);
        }

        return cnt;

    }
};

// 3). Approach 3 => Perfect Square Mathematical Approach
//     Time Complexity : O(√n)
//     Space Complexity : O(1)

#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    int bulbSwitch(int n) {
        int i = 1;

        while(i <= n / i){
            i++;
        }

        return (i - 1); // return sqrt(n);
    }
};

// Only perfect square numbered bulbs remain ON
// because perfect squares have an odd number of divisors.
//
// Therefore, the answer is simply the total number
// of perfect squares less than or equal to n.
//
// Calculate the integer square root of n
// to get the final answer.
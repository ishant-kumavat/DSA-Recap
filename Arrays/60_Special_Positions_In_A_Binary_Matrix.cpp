// LeetCode 1582 => ** Special Positions in a Binary Matrix **

// 1). Brute Force Approach => Row & Column Traversal
//     Time Complexity : O(n * m * (n + m))
//     Space Complexity : O(1)

#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    int numSpecial(vector<vector<int>>& mat) {
        int n = mat.size();
        int m = mat[0].size();
        int ans = 0;

        for(int i = 0; i < n; i++){
            for(int j = 0; j < m; j++){

                if(mat[i][j] == 1){
                    int flag = 1;

                    for(int k = 0; k < m; k++){
                        if(k != j && mat[i][k] == 1){
                            flag = 0;
                            break;
                        }
                    }

                    for(int k = 0; k < n; k++){
                        if(k != i && mat[k][j] == 1){
                            flag = 0;
                            break;
                        }
                    }

                    if(flag) ans++;
                }
            }
        }

        return ans;
    }
};

// 2). Optimal Approach => Row and Column Frequency
//     Time Complexity : O(n * m)
//     Space Complexity : O(n + m)

#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    int numSpecial(vector<vector<int>>& mat) {
        int n = mat.size();
        int m = mat[0].size();
        
        vector<int> row(n, 0);
        vector<int> col(m, 0);
    
        int ans = 0;

        for(int i = 0; i < n; i++){
            for(int j = 0; j < m; j++){
                if(mat[i][j] == 1) {
                    row[i] ++;
                    col[j] ++;
                }
            }
        }

        for(int i = 0; i < n; i++){
            for(int j = 0; j < m; j++){
                if(mat[i][j] == 1 && row[i] == 1 && col[j] == 1) ans ++;
            }
        }

        return ans;
    }
};

// Count the number of 1s in each row and column
// using two separate frequency arrays.
//
// Traverse the matrix again.
// A position is special if:
// 1. The current element is 1.
// 2. Its row contains exactly one 1.
// 3. Its column contains exactly one 1.
//
// Increment the answer for every special position.
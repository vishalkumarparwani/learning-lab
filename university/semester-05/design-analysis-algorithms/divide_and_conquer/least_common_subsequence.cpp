#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

// brute force
int LCS(const string& A, const string& B, int i, int j) {
    if(A[i] == '\0' || B[j] == '\0') {
        return 0;
    }
    if (A[i] == B[j]) {
        return 1 + LCS(A, B, i + 1, j + 1);
    }
    else {
        return max(LCS(A, B, i+1, j), LCS(A, B, i, j+1));
    }
}
//dynamicprogramming
int LCS(const string& A, const string& B) {
    int m = A.size();
    int n = B.size();
    
    int dp[100][100] = {0};
    for(int i=1; i<=m; ++i) {
        for(int j = 1; j<=n; ++j) {
            if(A[i-1] == B[j-1]) {
                dp[i][j] = 1 + dp[i-1][j-1];
            } else {
                dp[i][j] = max(dp[i-1][j], dp[i][j-1]);
            }
        }
    }
    return dp[m][n];
}


// Longest palindrome subsequence:
int lpsBrute(const string& s, int i, int j) {
    if(i > j) return 0;
    if(i == j) return 1;
    if(s[i] == s[j]) return 2 + lpsBrute(s, i+1, j-1);
    return max(lpsBrute(s, i+1, j), lpsBrute(s, i, j-1));
}


int main() {
    return 0;
}
#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    long long n;
    cin >> n;
    vector<string> a(2);
    cin >> a[0] >> a[1];
    vector<vector<long long>> dp(2, vector<long long>(n, 0));
    dp[0][0]=a[0][0]=='#'?0:1;
    dp[1][0]=a[1][0]=='#'?0:1;
    for (int i = 1; i < n; i++) {
        dp[0][i]=max(dp[0][i-1], dp[1][i-1]);
        dp[1][i]=max(dp[1][i-1], dp[0][i-1]);
        if (a[0][i]=='.') dp[0][i]=max(dp[1][i-1]+1, dp[0][i-1]);
        if (a[1][i]=='.') dp[1][i]=max(dp[0][i-1]+1, dp[1][i-1]);
    }
    cout << max(dp[0][n-1], dp[1][n-1]);
}
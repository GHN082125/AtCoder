#include <bits/stdc++.h>
using namespace std;

const long long mod=1e9+7;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    long long n, m;
    cin >> n >> m;
    vector<vector<long long>> dp(n+1, vector<long long>(m+1, 0));
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= m; j++) {
            char c;
            cin >> c;
            if (i==1&&j==1) dp[i][j]=1;
            else if (c=='.') dp[i][j]=(dp[i-1][j]+dp[i][j-1])%mod;
            else dp[i][j]=0;
        }
    }
    cout << dp[n][m];
}
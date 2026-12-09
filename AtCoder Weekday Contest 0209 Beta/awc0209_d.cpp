#include <bits/stdc++.h>
using namespace std;

const long long mod=998244353;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    long long n, k;
    cin >> n >> k;
    vector<long long> a(n+1);
    vector<long long> b(n+1);
    for (int i = 1; i <= n; i++) {
        cin >> a[i] >> b[i];
    }
    vector<vector<vector<long long>>> dp(n+1, vector<vector<long long>>(k+1, vector<long long>(2, 0)));
    dp[1][0][0]=dp[1][0][1]=1;
    for (int i = 2; i <= n; i++) {
        for (int j = 0; j <= k; j++) {
            dp[i][j][0]=((j>=(a[i-1]==a[i])?dp[i-1][j-(a[i-1]==a[i])][0]:0)+(j>=(b[i-1]==a[i])?dp[i-1][j-(b[i-1]==a[i])][1]:0))%mod;
            dp[i][j][1]=((j>=(b[i-1]==b[i])?dp[i-1][j-(b[i-1]==b[i])][1]:0)+(j>=(a[i-1]==b[i])?dp[i-1][j-(a[i-1]==b[i])][0]:0))%mod;
        }
    }
    cout << (dp[n][k][0]+dp[n][k][1])%mod;
}

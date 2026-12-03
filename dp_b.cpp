#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    long long n, k;
    cin >> n >> k;
    vector<long long> a(n);
    vector<long long> dp(n);
    for (int i = 0; i < n; i++) {
        cin >> a[i];
        dp[i]=1e18;
    }
    dp[0]=0;
    for (int i = 0; i < n; i++) {
        for (int j = 1; j <= k; j++) {
            if (i+j<n) dp[i+j]=min(dp[i+j], dp[i]+abs(a[i]-a[i+j]));
        }
    }
    cout << dp[n-1];
}
#include <bits/stdc++.h>
using namespace std;

const long long inf=1e18;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    long long n;
    cin >> n;
    vector<long long> l(n);
    vector<long long> p(n);
    for (int i = 0; i < n; i++) {
        cin >> l[i] >> p[i];
    }
    long long re=inf;
    vector<long long> dp(n+1, inf);
    dp[1]=0;
    for (int i = 0; i < n-1; i++) {
        for (int j = i+1; j >= 1; j--) {
            if (j>=l[i]&&dp[j]!=inf) dp[j+1]=min(dp[j+1], dp[j]+p[i]);
        }
    }
    for (int i = 1; i <= n; i++) {
        if (i>=l[n-1]&&dp[i]!=inf) re=min(re, dp[i]+p[n-1]);
    }
    if (re==inf) cout << -1;
    else cout << re;
}
#include <bits/stdc++.h>
using namespace std;

const long long inf=1e18;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    long long n, k;
    cin >> n >> k;
    vector<long long> a(n);
    vector<long long> b(n);
    vector<long long> d(n);
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }
    for (int i = 0; i < n; i++) {
        cin >> b[i];
        d[i]=(b[i]-a[i]+8)%8;
    }
    long long g=gcd(n, k);
    vector<long long> dp(8, inf);
    dp[0]=0;
    for (int i = 0; i < g; i++) {
        vector<long long> ndp(8, inf);
        for (int t = 0; t < 8; t++) {
            long long pos=i;
            long long val=t;
            long long cost=0;
            long long sum=0;
            do {
                cost+=val;
                if (pos<k) sum=(sum+val)%8;
                long long nxt=(pos+k)%n;
                val=(val+d[nxt]-d[(nxt+n-1)%n]+8)%8;
                pos=nxt;
            } while (pos!=i);
            if (val!=t) continue;
            for (int r = 0; r < 8; r++) {
                if (dp[r]==inf) continue;
                ndp[(r+sum)%8]=min(ndp[(r+sum)%8], dp[r]+cost);
            }
        }
        dp.swap(ndp);
    }
    if (dp[d[k-1]]==inf) cout << -1;
    else cout << dp[d[k-1]];
}
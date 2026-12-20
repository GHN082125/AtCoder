#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    long long n, q;
    cin >> n >> q;
    vector<long long> c(n);
    vector<long long> a(n);
    for (int i = 0; i < n; i++) {
        cin >> c[i];
    }
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }
    long long s, t;
    while (q--) {
        cin >> s >> t;
        s--;
        t--;
        if (a[s]<=c[t]-a[t]) {
            a[t]+=a[s];
            a[s]=0;
        }
        else {
            a[s]-=c[t]-a[t];
            a[t]=c[t];
        }
    }
    for (int i = 0; i < n; i++) {
        cout << a[i] << " ";
    }
}
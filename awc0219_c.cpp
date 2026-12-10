#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    long long n, q;
    cin >> n >> q;
    vector<long long> l(n);
    vector<long long> r(n);
    for (int i = 0; i < n; i++) {
        long long x, d;
        cin >> x >> d;
        l[i]=x-d;
        r[i]=x+d;
    }
    sort(l.begin(), l.end());
    sort(r.begin(), r.end());
    while (q--) {
        long long y;
        cin >> y;
        long long c1=upper_bound(l.begin(), l.end(), y)-l.begin();
        long long c2=lower_bound(r.begin(), r.end(), y)-r.begin();
        cout << c1-c2 << "\n";
    }
}
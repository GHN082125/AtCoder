#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    long long a, p, q, t;
    cin >> a >> p >> q >> t;
    if (a>=t) cout << p;
    else cout << p+(t-a)*q;
}
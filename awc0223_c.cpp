#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    long long n, k, x;
    cin >> n >> k >> x;
    long long a, b;
    vector<long long> t;
    while (n--) {
        cin >> a >> b;
        if (a>=b) continue;
        t.push_back(b-a);
    }
    sort(t.rbegin(), t.rend());
    while (!t.empty()) {
        long long cost=(t.back()+x-1)/x;
        if (k-cost<0) break;
        k-=cost;
        t.pop_back();
    }
    if (t.empty()) cout << 0;
    else cout << t.size();
}
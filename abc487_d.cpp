#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    long long n, m;
    cin >> n >> m;
    vector<pair<long long, long long>> s(n);
    vector<pair<long long, long long>> t(m);
    for (int i = 0; i < n; i++) {
        cin >> s[i].first >> s[i].second;
    }
    for (int i = 0; i < m; i++) {
        cin >> t[i].first >> t[i].second;
    }
    if (m<n||m>2*n) {
        cout << -1;
        return 0;
    }
    sort(s.begin(), s.end());
    sort(t.begin(), t.end());
    long long r1=t[0].first-s[0].first;
    long long c1=t[0].second-s[0].second;
    long long r2=t[m-1].first-s[n-1].first;
    long long c2=t[m-1].second-s[n-1].second;
    set<pair<long long, long long>> temp;
    for (auto i: s) {
        temp.insert({i.first+r1, i.second+c1});
        temp.insert({i.first+r2, i.second+c2});
    }
    set<pair<long long, long long>> tset(t.begin(), t.end());
    if (temp!=tset) cout << -1;
    else {
        cout << 2 << "\n";
        cout << r1 << " " << c1 << "\n";
        cout << r2 << " " << c2;
    }
}
#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    long long n;
    cin >> n;
    vector<long long> a(n);
    vector<long long> b(n);
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }
    for (int i = 0; i < n; i++) {
        cin >> b[i];
    }
    long long maxa=a[0];
    long long maxprod=a[0]*b[0];
    cout << maxprod << "\n";
    for (int i = 1; i < n; i++) {
        maxa=max(maxa, a[i]);
        maxprod=max(maxprod, maxa*b[i]);
        cout << maxprod << "\n";
    }
}
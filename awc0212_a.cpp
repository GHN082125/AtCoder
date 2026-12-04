#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    long long n, k;
    cin >> n >> k;
    vector<long long> a(n);
    cin >> a[0];
    long long re=1;
    for (int i = 1; i < n; i++) {
        cin >> a[i];
        re+=!(k*a[0]%a[i]);
    }
    cout << re;
}
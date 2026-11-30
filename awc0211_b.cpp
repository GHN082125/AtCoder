#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    long long n;
    cin >> n;
    vector<long long> a(n);
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }
    long long re=0;
    for (int i = 1; i < n; i++) {
        if (a[i-1]<a[i]) re+=a[i]-a[i-1];
        else re+=86400-a[i-1]+a[i];
    }
    cout << re;
}
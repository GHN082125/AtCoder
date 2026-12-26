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
    long long re=0;
    for (int k = 0; k < n; k++) {
        long long cnt=0;
        for (int i = 0; i < n; i++) {
            if (a[(i+k)%n]==b[i]) cnt++;
        }
        re=max(re, cnt);
    }
    cout << re;
}
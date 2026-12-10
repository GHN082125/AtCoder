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
    if (a[0]!=1) {
        if (a[0]==6) re+=2;
        else re++;
    }
    for (int i = 1; i < n; i++) {
        if (a[i]==a[i-1]) continue;
        if (a[i]+a[i-1]==7) re+=2;
        else re++;
    }
    cout << re;
}
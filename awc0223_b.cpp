#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    long long n, l, u;
    cin >> n >> l >> u;
    vector<long long> a(n);
    long long re=0;
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }
    bool check=false;
    if (a[0]<=l) {
        re++;
        check=true;
    }
    for (int i = 1; i < n; i++) {
        if (a[i]<=l) {
            re+=!check;
            check=true;
        }
        else if (a[i]>=u) check=false;
    }
    cout << re;
}
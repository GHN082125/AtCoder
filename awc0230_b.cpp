#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    long long n, x;
    cin >> n >> x;
    long long a, b;
    long long re=-1;
    long long mx=-1;
    for (int i = 1; i <= n; i++) {
        cin >> a >> b;
        if (a<=x&&b>mx) {
            mx=b;
            re=i;
        }
    }
    cout << re;
}
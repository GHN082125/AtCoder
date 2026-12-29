#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    long long n, l, d, b;
    cin >> n >> l >> d >> b;
    long long re=0;
    while (n--) {
        long long x;
        cin >> x;
        if (x>=l&&b>=x-d) re++;
    }
    cout << re;
}
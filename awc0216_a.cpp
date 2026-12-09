#include <bits/stdc++.h>
using namespace std;

const long long mod=1e9+7;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    long long n, x, y;
    cin >> n >> x >> y;
    long long re=0;
    while (n--) {
        long long a, b;
        cin >> a >> b;
        re+=a<=x&&b<=y;
    }
    cout << re;
}
#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    double a, b;
    cin >> a >> b;
    if (2*a<=b) cout << -1;
    else {
        long long re=1;
        double cur=(double)a;
        while (cur<b) {
            a/=2;
            cur+=a;
            re++;
        }
        cout << re;
    }
}
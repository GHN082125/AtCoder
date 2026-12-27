#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    long long x, y;
    cin >> x >> y;
    long long re=0;
    while (x<=y) {
        re++;
        x<<=1;
    }
    cout << re;
}
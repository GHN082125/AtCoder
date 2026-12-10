#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    long long a, s;
    cin >> a >> s;
    if (s>=80) cout << 0;
    else if (s>=60) cout << a/2;
    else cout << a;
}
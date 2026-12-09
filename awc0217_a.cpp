#include <bits/stdc++.h>
using namespace std;

const long long mod=1e9+7;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    long long a, b;
    cin >> a >> b;
    cout << max(0LL, (b-a*2+2)/3);
}
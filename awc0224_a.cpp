#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    long long n, a, w;
    cin >> n >> a >> w;
    cout << (w-n*a)/n;
}
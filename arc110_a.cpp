#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    long long n;
    cin >> n;
    long long re=1;
    for (int i = 2; i <= n; i++) {
        re=lcm(re, i);
    }
    cout << re+1;
}
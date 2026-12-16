#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    long long n;
    cin >> n;
    long long x;
    while (n--) {
        cin >> x;
        if (x>=70) cout << "H";
        else if (x>=30) cout << "M";
        else cout << "S";
    }
}
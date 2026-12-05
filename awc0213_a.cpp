#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    long long n, t;
    cin >> n >> t;
    long long d, e;
    bool check=true;
    while (n--) {
        cin >> d >> e;
        if (d>e*t) check=false;
    }
    if (check) cout << "Yes";
    else cout << "No";
}
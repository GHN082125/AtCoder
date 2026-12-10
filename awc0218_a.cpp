#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    long long n;
    cin >> n;
    long long x;
    bool check=false;
    while (n--) {
        cin >> x;
        if (x==0) check=true;
    }
    if (check) cout << "Yes";
    else cout << "No";
}
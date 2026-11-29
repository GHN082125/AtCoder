#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    long long n;
    cin >> n;
    string s;
    cin >> s;
    for (int i = 0; i < n; i++) {
        if (s[i]=='A') cout << "Alpha";
        else if (s[i]=='B') cout << "Bravo";
        else cout << "Charlie";
        if (i<n-1) cout << " ";
    }
}
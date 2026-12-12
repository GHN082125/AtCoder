#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    string s, t, u;
    cin >> s >> t >> u;
    if (u[0]==s[0]||u[0]==s[1]) {
        if (u[1]==t[0]||u[1]==t[1]) cout << "Yes";
        else cout << "No";
    }
    else cout << "No";
}
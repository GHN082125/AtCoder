#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    long long n;
    cin >> n;
    string s;
    cin >> s;
    long long cnt=0;
    for (int i = 0; i < n; i++) {
        cnt+=s[i]=='U'?1:-1;
    }
    if (cnt==0) cout << "Yes";
    else cout << "No";
}
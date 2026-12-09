#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    long long k;
    cin >> k;
    string s;
    cin >> s;
    for (int i = 0; i < (int)s.size(); i++) {
        s[i]=(s[i]-'A'+k)%26+'A';
    }
    cout << s;
}

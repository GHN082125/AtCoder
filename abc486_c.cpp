#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    long long n, k;
    cin >> n >> k;
    string s;
    cin >> s;
    long long re=0;
    for (int i = 0; i < n; i++) {
        if (s[i]=='o') {
            if (i<k||s[i-k]=='.') re++;
        }
    }
    cout << re;
}
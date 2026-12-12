#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    long long n;
    cin >> n;
    string s;
    cin >> s;
    long long total=count(s.begin(), s.end(), '1');
    long long cnt=0;
    for (int i = 0; i < total; i++) {
        cnt+=s[i]=='0';
    }
    long long re=cnt;
    for (int i = total; i < n; i++) {
        cnt-=s[i-total]=='0';
        cnt+=s[i]=='0';
        re=min(re, cnt);
    }
    cout << re;
}
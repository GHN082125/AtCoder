#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    long long n, m;
    cin >> n >> m;
    vector<long long> mark(n, -1);
    bool check=true;
    while (m--) {
        string s, t;
        cin >> s >> t;
        for (int i = 0; i < n; i++) {
            if (s[i]=='0') {
                if (t[i]=='1') check=false;
            }
            else {
                if (mark[i]!=-1&&mark[i]!=t[i]-'0') check=false;
                mark[i]=t[i]-'0';
            }
        }
    }
    if (!check) cout << 0;
    else {
        long long re=0;
        for (int i = 0; i < n; i++) {
            re+=mark[i]==-1;
        }
        cout << (1LL<<re);
    }
}
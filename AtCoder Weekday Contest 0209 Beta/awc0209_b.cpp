#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    long long n, m;
    cin >> n >> m;
    long long re=0;
    long long mx=LLONG_MAX;
    for (int i = 0; i < n; i++) {
        long long sum=0;
        string s;
        cin >> s;
        for (auto i: s) {
            sum+=i-'0';
        }
        if (sum<mx) {
            mx=sum;
            re=i+1;
        }
    }
    cout << re;
}

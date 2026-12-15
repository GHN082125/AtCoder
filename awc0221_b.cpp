#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    long long n, p;
    cin >> n >> p;
    vector<long long> a(n);
    vector<long long> b(n);
    for (int i = 0; i < n; i++) {
        cin >> a[i] >> b[i];
    }
    long long re=0;
    for (int i = 0; i < n; i++) {
        for (int j = i+1; j < n; j++) {
            re+=100*(b[i]+b[j])>=p*(a[i]+a[j]);
        }
    }
    cout << re;
}
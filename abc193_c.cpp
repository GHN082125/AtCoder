#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    long long n;
    cin >> n;
    set<long long> s;
    for (long long i = 2; i <= sqrt(n); i++) {
        long long t=i*i;
        while (t<=n) {
            s.insert(t);
            t*=i;
        }
    }
    cout << n-(long long)s.size();
}
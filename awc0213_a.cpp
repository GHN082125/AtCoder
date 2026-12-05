#include <bits/stdc++.h>
using namespace std;

const long long mod=998244353;

long long order(long long n) {
    if (gcd(n, 10LL)!=1) return -1;
    long long cur=10%n;
    long long re=1;
    while (cur!=1) {
        cur=cur*10%n;
        re++;
    }
    return re;
}

long long power(long long base, long long n) {
    long long re=1;
    while (n) {
        if (n&1) re=(re*base)%mod;
        base=(base*base)%mod;
        n>>=1;
    }
    return re;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    long long n, t;
    cin >> n >> t;
    long long d, e;
    bool check=true;
    while (n--) {
        cin >> d >> e;
        if (d>e*t) check=false;
    }
    if (check) cout << "Yes";
    else cout << "No";
}
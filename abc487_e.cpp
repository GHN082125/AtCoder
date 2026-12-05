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
    long long a, b, k;
    cin >> a >> b >> k;
    long long p=order(a);
    long long q=order(b);
    if (p==-1) {
        cout << -1;
        return 0;
    }
    long long m;
    if (q==-1) m=p*k;
    else {
        long long d=q/gcd(p, q);
        if (d==1) {
            cout << -1;
            return 0;
        }
        m=(k+(k-1)/(d-1))*p;
    }
    cout << (power(10, m)-1+mod)%mod;
}
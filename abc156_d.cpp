#include <bits/stdc++.h>
using namespace std;

const long long mod=1e9+7;

long long binpow(long long base, long long n) {
    base%=mod;
    long long re=1;
    while (n) {
        if (n&1) re=(re*base)%mod;
        base=(base*base)%mod;
        n>>=1;
    }
    return re;
}

long long nCr(long long n, long long r) {
    long long num=1;
    long long den=1;
    for (int i = 0; i < r; i++) {
        num=(num*(n-i))%mod;
        den=(den*(i+1))%mod;
    }
    return (num*binpow(den, mod-2))%mod;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    long long n, a, b;
    cin >> n >> a >> b;
    cout << (binpow(2, n)-1-nCr(n, a)-nCr(n, b)+mod*mod)%mod;
}
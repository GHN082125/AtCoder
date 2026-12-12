#include <bits/stdc++.h>
using namespace std;

const __int128 mod=998244353;

__int128 get(__int128 n, __int128 m, __int128 a, __int128 b) {
    __int128 re=0;
    while (true) {
        re=(re+n*(n-1)/2*(a/m))%mod;
        a%=m;
        re=(re+n*(b/m))%mod;
        b%=m;
        __int128 y=a*n+b;
        if (y<m) break;
        n=y/m;
        b=y%m;
        swap(a, m);
    }
    return re;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    long long t;
    cin >> t;
    while (t--) {
        long long n, a;
        cin >> n >> a;
        __int128 s=sqrt(a);
        long long re=0;
        if (s*s==a) {
            re=(s*n*(n+1)/2)%mod;
            cout << re;
        }
        else {
            __int128 m=0;
            __int128 d=1;
            __int128 temp=s;
            __int128 p0=0;
            __int128 p1=1;
            __int128 q0=1;
            __int128 q1=0;
            __int128 p, q;
            while (true) {
                p=temp*p1+p0;
                q=temp*q1+q0;
                if (q>n) break;
                p0=p1;
                p1=p;
                q0=q1;
                q1=q;
                m=d*temp-m;
                d=(a-m*m)/d;
                temp=(s+m)/d;
            }
            re=get(n+1, q, p, 0);
            cout << re;
        }
        cout << "\n";
    }
}
#include <bits/stdc++.h>
using namespace std;

const long long mod=1e9+7;

struct matrix {
    long long mat[50][50];
    matrix() {
        memset(mat, 0, sizeof(mat));
    }
    matrix friend operator * (matrix &a, matrix &b) {
        matrix c;
        for (int i = 0; i < 50; i++) {
            for (int j = 0; j < 50; j++) {
                for (int k = 0; k < 50; k++) {
                    c.mat[i][j]=(c.mat[i][j]+a.mat[i][k]*b.mat[k][j])%mod;
                }
            }
        }
        return c;
    }
};

matrix matpow(matrix base, long long n) {
    matrix re;
    for (int i = 0; i < 50; i++) {
        re.mat[i][i]=1;
    }
    while (n) {
        if (n&1) re=re*base;
        base=base*base;
        n>>=1;
    }
    return re;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    long long n, k;
    cin >> n >> k;
    matrix base;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cin >> base.mat[i][j];
        }
    }
    matrix matre=matpow(base, k);
    long long re=0;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            re=(re+matre.mat[i][j])%mod;
        }
    }
    cout << re;
}
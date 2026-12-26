#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    long long n, a, b;
    cin >> n >> a >> b;
    long long re=0;
    for (int i = 1; i <= n; i++) {
        long long j=i;
        long long sum=0;
        while (j) {
            sum+=j%10;
            j/=10;
        }
        if (a<=sum&&sum<=b) re+=i;
    }
    cout << re;
}
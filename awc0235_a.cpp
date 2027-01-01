#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    long long n, l;
    cin >> n >> l;
    long long re=0;
    while (n--) {
        long long a, b;
        cin >> a >> b;
        if (!b&&a>=l) re++;
    }
    cout << re;
}
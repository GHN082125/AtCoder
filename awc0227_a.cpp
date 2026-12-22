#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    long long l, r, d;
    cin >> l >> r >> d;
    if (l<=d&&d<=r) cout << "Yes";
    else cout << "No";
}
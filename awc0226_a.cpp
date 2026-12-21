#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    long long n, x;
    cin >> n >> x;
    long long a, b;
    long long re=0;
    while (n--) {
        cin >> a >> b;
        if (a==x||b==x) re++;
    }
    cout << re;
}
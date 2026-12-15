#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    long long n, k;
    cin >> n >> k;
    unordered_map<long long, long long> mp;
    long long x;
    long long re=0;
    while (n--) {
        cin >> x;
        long long r=x%k;
        re+=mp[(k-r)%k];
        mp[r]++;
    }
    cout << re;
}
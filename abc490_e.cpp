#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    long long n, k;
    cin >> n >> k;
    vector<long long> a(n);
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }
    queue<pair<long long, long long>> q;
    long long cur=0;
    long long re=0;
    for (int i = 0; i < n; i++) {
        if (!q.empty()&&q.front().first+k==i) {
            cur-=q.front().second;
            q.pop();
        }
        while (cur>a[i]) {
            long long val=min(cur-a[i], q.front().second);
            cur-=val;
            q.front().second-=val;
            if (!q.front().second) q.pop();
        }
        if (cur<a[i]) {
            q.push({i, a[i]-cur});
            re+=a[i]-cur;
            cur=a[i];
        }
    }
    cout << re;
}
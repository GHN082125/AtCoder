#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    long long n;
    cin >> n;
    vector<long long> a(n+1);
    vector<long long> deg(n+1, 0);
    for (int i = 1; i <= n; i++) {
        cin >> a[i];
        deg[a[i]]++;
    }
    queue<long long> q;
    for (int i = 1; i <= n; i++) {
        if (deg[i]==0) q.push(i);
    }
    vector<long long> order;
    while (!q.empty()) {
        long long u=q.front();
        q.pop();
        order.push_back(u);
        deg[a[u]]--;
        if (deg[a[u]]==0) q.push(a[u]);
    }
    vector<long long> group(n+1, 0);
    vector<long long> pre(n+1, 0);
    for (int i = 1; i <= n; i++) {
        if (deg[i]>0) {
            group[i]=i;
            pre[a[i]]=i;
        }
    }
    reverse(order.begin(), order.end());
    for (auto u: order) {
        group[u]=pre[group[a[u]]];
    }
    vector<long long> cnt(n+1, 0);
    for (int i = 1; i <= n; i++) {
        cnt[group[i]]++;
    }
    long long re=0;
    for (int i = 1; i <= n; i++) {
        re+=cnt[i]*(cnt[i]-1)/2;
    }
    cout << re;
}
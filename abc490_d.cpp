#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    long long n, m, y;
    cin >> n >> m >> y;
    vector<long long> p(8);
    for (int i = 0; i < 8; i++) {
        cin >> p[i];
    }
    vector<vector<pair<long long, long long>>> adj(n+1);
    for (int i = 0; i < m; i++) {
        long long u, v, c;
        cin >> u >> v >> c;
        adj[u].push_back({v, c-1});
        adj[v].push_back({u, c-1});
    }
    long long re=n;
    for (int mask = 0; mask < (1<<8); mask++) {
        long long sum=0;
        for (int i = 0; i < 8; i++) {
            if (!(mask&(1<<i))) continue;
            sum+=p[i];
        }
        if (sum>y) continue;
        queue<long long> q;
        vector<long long> d(n+1, -1);
        q.push(1);
        d[1]=0;
        while (!q.empty()) {
            long long u=q.front();
            q.pop();
            for (auto [v, c]: adj[u]) {
                if (!(mask&(1<<c))) continue;
                if (d[v]!=-1) continue;
                d[v]=d[u]+1;
                q.push(v);
            }
        }
        if (d[n]!=-1) re=min(re, d[n]);
    }
    if (re==n) cout << -1;
    else cout << re;
}
#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    long long n;
    cin >> n;
    vector<long long> p(n+1);
    vector<long long> a(n+1);
    vector<vector<long long>> adj(n+1);
    vector<long long> deg(n+1, 0);
    for (int i = 1; i <= n; i++) {
        cin >> p[i];
        deg[p[i]]++;
        adj[i].push_back(p[i]);
    }
    queue<long long> q;
    vector<long long> cnt(n+1, 0);
    vector<long long> cost(n+1, 0);
    for (int i = 1; i <= n; i++) {
        cin >> a[i];
        cnt[i]=a[i];
        if (deg[i]==0) q.push(i);
    }
    while (!q.empty()) {
        long long u=q.front();
        q.pop();
        for (auto v: adj[u]) {
            cnt[v]+=cnt[u];
            cost[v]+=cost[u]+cnt[u];
            deg[v]--;
            if (deg[v]==0) q.push(v);
        }
    }
    long long re=0;
    for (int i = 1; i <= n; i++) {
        if (deg[i]==0) continue;
        long long u=i;
        vector<long long> cycle;
        while (deg[u]!=0) {
            cycle.push_back(u);
            deg[u]=0;
            u=p[u];
        }
        long long total=0;
        long long cur=0;
        for (int j = 0; j < (int)cycle.size(); j++) {
            total+=cnt[cycle[j]];
            cur+=cost[cycle[j]];
        }
        for (int j = 1; j < (int)cycle.size(); j++) {
            cur+=(cycle.size()-j)*cnt[cycle[j]];
        }
        re=max(re, cur);
        for (int j = 1; j < (int)cycle.size(); j++) {
            cur+=total-(long long)cycle.size()*cnt[cycle[j]];
            re=max(re, cur);
        }
    }
    cout << re;
}

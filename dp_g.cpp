#include <bits/stdc++.h>
using namespace std;

long long dfs(long long u, vector<vector<long long>>& adj, vector<long long>& dp) {
    if (dp[u]) return dp[u];
    for (auto v: adj[u]) {
        dp[v]=dfs(v, adj, dp);
        dp[u]=max(dp[u], dp[v]+1);
    }
    return dp[u];
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    long long n, m;
    cin >> n >> m;
    vector<vector<long long>> adj(n);
    for (int i = 0; i < m; i++) {
        long long u, v;
        cin >> u >> v;
        u--;
        v--;
        adj[u].push_back(v);
    }
    vector<long long> dp(n, 0);
    for (int i = 0; i < n; i++) {
        dfs(i, adj, dp);
    }
    cout << *max_element(dp.begin(), dp.end());
}
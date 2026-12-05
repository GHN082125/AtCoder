#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    long long n;
    cin >> n;
    vector<vector<long long>> a(n, vector<long long>(n));
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cin >> a[i][j];
        }
    }
    queue<pair<pair<long long, long long>, long long>> q;
    q.push({{0, 0}, 1});
    vector<vector<bool>> visited(n, vector<bool>(n, false));
    visited[0][0]=true;
    long long dx[4]={-1, 1, 0, 0};
    long long dy[4]={0, 0, -1, 1};
    bool check=false;
    while (!q.empty()) {
        auto x=q.front().first.first;
        auto y=q.front().first.second;
        auto cur=q.front().second;
        if (x==n-1&&y==n-1) {
            check=true;
            cout << cur;
            break;
        }
        q.pop();
        for (int k = 0; k < 4; k++) {
            long long nx=x+dx[k];
            long long ny=y+dy[k];
            if (nx<0||nx>=n||ny<0||ny>=n||visited[nx][ny]) continue;
            if ((!(cur&1)&&a[nx][ny]>a[x][y])||((cur&1)&&a[nx][ny]<a[x][y])) {
                q.push({{nx, ny}, cur+1});
                visited[nx][ny]=true;
            }
        }
    }
    if (!check) cout << -1;
}
#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    long long n, m, t;
    cin >> n >> m >> t;
    vector<vector<long long>> a(n, vector<long long>(m));
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            cin >> a[i][j];
        }
    }
    long long dx[4]={-1, 1, 0, 0};
    long long dy[4]={0, 0, -1, 1};
    while (t--) {
        vector<vector<long long>> b=a;
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                long long cnt=0;
                for (int k = 0; k < 4; k++) {
                    long long nx=i+dx[k];
                    long long ny=j+dy[k];
                    if (nx<0||nx>=n||ny<0||ny>=m||a[nx][ny]==0) cnt++;
                }
                b[i][j]=max(0LL, b[i][j]-cnt);
            }
        }
        a=b;
    }
    long long re=0;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            re+=a[i][j];
        }
    }
    cout << re;
}
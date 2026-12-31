#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    long long n, m;
    cin >> n >> m;
    long long re=0;
    vector<bool> visited(n+1, false);
    long long x;
    while (m--) {
        cin >> x;
        if (!visited[x]) {
            re++;
            visited[x]=true;
        }
        else if (x<n&&!visited[x+1]) {
            re++;
            visited[x+1]=true;
        }
    }
    cout << re;
}
#include <bits/stdc++.h>
using namespace std;

void move(vector<vector<vector<pair<long long, long long>>>>& s, long long i, long long j, long long k, char d) {
    long long x=i;
    long long y=j;
    if (d=='U') x--;
    if (d=='D') x++;
    if (d=='L') y--;
    if (d=='R') y++;
    cout << i << " " << j << " " << k << " " << d << "\n";
    s[x][y].insert(s[x][y].end(), s[i][j].end()-k, s[i][j].end());
    s[i][j].resize(s[i][j].size()-k);
}

void deliver(vector<vector<vector<pair<long long, long long>>>>& s, long long i, long long j, long long k) {
    string dir="UDLR";
    long long dx[4]={-1, 1, 0, 0};
    long long dy[4]={0, 0, -1, 1};
    long long m=s.size()/2;
    while (k) {
        if (s[i][j].back()==make_pair(i, j)) {
            if (i==m&&j==m) move(s, i, j, 1, 'R');
            k--;
            continue;
        }
        long long best=0;
        long long pos=0;
        for (int d = 0; d < 4; d++) {
            long long x=i+dx[d];
            long long y=j+dy[d];
            long long cnt=0;
            while (cnt<k) {
                auto [a, b]=s[i][j][s[i][j].size()-1-cnt];
                if (abs(x-a)+abs(y-b)>=abs(i-a)+abs(j-b)) break;
                cnt++;
                if (x==a&&y==b) break;
            }
            if (cnt>best) {
                best=cnt;
                pos=d;
            }
        }
        move(s, i, j, best, dir[pos]);
        deliver(s, i+dx[pos], j+dy[pos], best);
        k-=best;
    }
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    long long n, a, b;
    cin >> n >> a >> b;
    long long re=0;
    for (int i = 1; i <= n; i++) {
        long long j=i;
        long long sum=0;
        while (j) {
            sum+=j%10;
            j/=10;
        }
        if (a<=sum&&sum<=b) re+=i;
    }
    cout << re;
}
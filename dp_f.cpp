#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    string s;
    string t;
    cin >> s >> t;
    long long n=s.size();
    long long m=t.size();
    s=" "+s;
    t=" "+t;
    vector<vector<long long>> dp(n+1, vector<long long>(m+1, 0));
    for (int i = 1; i <= n; i++) {
        dp[i][0]=1;
    }
    for (int j = 1; j <= m; j++) {
        dp[0][j]=1;
    }
    dp[0][0]=1;
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= m; j++) {
            if (s[i]==t[j]) dp[i][j]=dp[i-1][j-1]+1;
            else dp[i][j]=max(dp[i-1][j], dp[i][j-1]);
        }
    }
    string re="";
    long long i=n;
    long long j=m;
    while (i>0&&j>0) {
        if (s[i]==t[j]) {
            re=s[i]+re;
            i--;
            j--;
        }
        else if (dp[i-1][j]>=dp[i][j-1]) i--;
        else j--;
    }
    cout << re;
}
#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    string s;
    cin >> s;
    long long k;
    cin >> k;
    int i=0;
    long long cnt=0;
    string re="";
    while (i<(int)s.size()) {
        cnt=1;
        i++;
        while (i<(int)s.size()&&s[i]==s[i-1]) {
            i++;
            cnt++;
        }
        if (cnt>=k) re+=s[i-1]+to_string(cnt);
        else {
            for (int j = 0; j < cnt; j++) {
                re+=s[i-1];
            }
        }
    }
    cout << re;
}

#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    long long n;
    string t;
    cin >> n;
    cin >> t;
    long long re=0;
    while (n--) {
        string s;
        cin >> s;
        auto pos=s.rfind('.');
        if (pos!=string::npos&&s.substr(pos+1)==t) re++;
    }
    cout << re;
}
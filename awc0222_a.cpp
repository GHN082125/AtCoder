#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    long long n;
    cin >> n;
    long long cnt=0;
    long long x;
    while (n--) {
        cin >> x;
        if (x==1) cnt++;
        else cnt--;
    }
    if (cnt>0) cout << "Takahashi";
    else if (cnt<0) cout << "Aoki";
    else cout << "Draw";
}
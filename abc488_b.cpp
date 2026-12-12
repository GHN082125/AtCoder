#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    string s;
    cin >> s;
    vector<long long> freq(26, 0);
    for (auto i: s) {
        freq[i-'a']++;
    }
    for (int i = 0; i < 26; i++) {
        if (freq[i]) cout << char(i+'a');
    }
}
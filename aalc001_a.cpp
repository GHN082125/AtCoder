#include <bits/stdc++.h>
using namespace std;

struct SegmentTree {
    long long n;
    vector<long long> tree;
    SegmentTree(vector<long long>& a): n(a.size()) {
        tree.resize(n*4);
        build(1, 0, n-1, a);
    }
    void build(long long id, long long l, long long r, vector<long long>& a) {
        if (l==r) {
            tree[id]=a[l];
            return;
        }
        long long mid=(l+r)>>1;
        build(id*2, l, mid, a);
        build(id*2+1, mid+1, r, a);
        tree[id]=min(tree[id*2], tree[id*2+1]);
    }
    void update(long long id, long long l, long long r, long long pos, long long val) {
        if (pos<l||r<pos) return;
        if (l==r) {
            tree[id]=val;
            return;
        }
        long long mid=(l+r)>>1;
        update(id*2, l, mid, pos, val);
        update(id*2+1, mid+1, r, pos, val);
        tree[id]=min(tree[id*2], tree[id*2+1]);
    }
    long long query(long long id, long long l, long long r, long long u, long long v) {
        if (r<u||v<l) return LLONG_MAX;
        if (u<=l&&r<=v) return tree[id];
        long long mid=(l+r)>>1;
        return min(query(id*2, l, mid, u, v), query(id*2+1, mid+1, r, u, v));
    }
    void update(long long pos, long long val) {
        update(1, 0, n-1, pos, val);
    }
    long long query(long long u, long long v) {
        return query(1, 0, n-1, u, v);
    }
};

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    long long n, q;
    cin >> n >> q;
    vector<long long> a(n);
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }
    SegmentTree st(a);
    while (q--) {
        long long t, x, y;
        cin >> t >> x >> y;
        if (t==1) st.update(x-1, y);
        else cout << st.query(x-1, y-1) << "\n";
    }
}
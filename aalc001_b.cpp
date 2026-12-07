#include <bits/stdc++.h>
using namespace std;

struct SegmentTree {
    long long n;
    vector<long long> tree;
    vector<long long> lazy;
    SegmentTree(vector<long long>& a): n(a.size()) {
        tree.resize(n*4);
        lazy.resize(n*4, 0);
        build(1, 0, n-1, a);
    }
    void push(long long id, long long l, long long r) {
        if (lazy[id]!=0) {
            tree[id]+=lazy[id];
            if (l!=r) {
                lazy[id*2]+=lazy[id];
                lazy[id*2+1]+=lazy[id];
            }
            lazy[id]=0;
        }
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
    void update(long long id, long long l, long long r, long long u, long long v, long long val) {
        push(id, l, r);
        if (r<u||v<l) return;
        if (u<=l&&r<=v) {
            lazy[id]+=val;
            push(id, l, r);
            return;
        }
        long long mid=(l+r)>>1;
        update(id*2, l, mid, u, v, val);
        update(id*2+1, mid+1, r, u, v, val);
        tree[id]=min(tree[id*2], tree[id*2+1]);
    }
    long long query(long long id, long long l, long long r, long long u, long long v) {
        push(id, l, r);
        if (r<u||v<l) return LLONG_MAX;
        if (u<=l&&r<=v) return tree[id];
        long long mid=(l+r)>>1;
        return min(query(id*2, l, mid, u, v), query(id*2+1, mid+1, r, u, v));
    }
    void update(long long u, long long v, long long val) {
        update(1, 0, n-1, u, v, val);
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
        long long t, l, r;
        cin >> t >> l >> r;
        if (t==1) {
            long long x;
            cin >> x;
            st.update(l-1, r-1, x);
        }
        else cout << st.query(l-1, r-1) << "\n";
    }
}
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
        tree[id]=tree[id*2]+tree[id*2+1];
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
        tree[id]=tree[id*2]+tree[id*2+1];
    }
    long long query1(long long id, long long l, long long r, long long pos, long long& val) {
        if (r<pos) return n;
        if (pos<=l&&tree[id]<val) {
            val-=tree[id];
            return n;
        }
        if (l==r) return l;
        long long mid=(l+r)>>1;
        long long re=query1(id*2, l, mid, pos, val);
        if (re!=n) return re;
        return query1(id*2+1, mid+1, r, pos, val);
    }
    long long query2(long long id, long long l, long long r, long long pos, long long& val) {
        if (pos<l) return -1;
        if (r<=pos&&tree[id]<val) {
            val-=tree[id];
            return -1;
        }
        if (l==r) return l;
        long long mid=(l+r)>>1;
        long long re=query2(id*2+1, mid+1, r, pos, val);
        if (re!=-1) return re;
        return query2(id*2, l, mid, pos, val);
    }
    void update(long long pos, long long val) {
        update(1, 0, n-1, pos, val);
    }
    long long query1(long long pos, long long val) {
        return query1(1, 0, n-1, pos, val);
    }
    long long query2(long long pos, long long val) {
        return query2(1, 0, n-1, pos, val);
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
        long long t, pos, val;
        cin >> t >> pos >> val;
        if (t==1) st.update(pos-1, val);
        else if (t==2) cout << st.query1(pos-1, val)+1 << "\n";
        else cout << st.query2(pos-1, val)+1 << "\n";
    }
}
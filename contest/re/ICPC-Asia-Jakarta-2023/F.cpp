// Author : ysh
// 2026/12/03 Thu 14:54:36
#include<bits/stdc++.h>
using namespace std;

#include<slow>

int n;
vector<int>f, lazy, mmin;
vector<bool>flag;

void init(int n) {
    ::n = n;
    f = lazy = mmin = vector<int>(n << 2);
    flag.resize(n << 2);

    re(i, n) mmin.at(i) = INT_MAX;
}

#define left(i) ((i << 1) | 1)
#define right(i) ((i << 1) + 2)

void push(int t, int l, int r) {
    if(l == r) return;

    if(!flag.at(t)) return;

    for(int now = left(t), len = right(t); now <= len; now++) {
        // int now = left(t);
        flag.at(now) = 1;
        mmin.at(now) = min(lazy.at(now) + mmin.at(t), mmin.at(now));
        lazy.at(now) += lazy.at(t);
    }

    flag.at(t) = 0;
    lazy.at(t) = 0;
    mmin.at(t) = INT_MAX;
}

#undef nl
void insert(int l, int r, int v, int t = 0, int nl = -1, int nr = -1) {
    if(nl == -1 && nr == -1) nl = 0, nr = n - 1;
    debug(l, r, t, nl, nr);

    push(t, nl, nr);

    if(nr < l || nl > r) return;
    if(nl >= l && r >= nr) {
        lazy.at(t) += v;
        mmin.at(t) = min(lazy.at(t), mmin.at(t));
        flag.at(t) = 1;
        return;
    }

    int mid = (nl + nr) >> 1;
    insert(l, r, v, left(t), nl, mid);
    insert(l, r, v, right(t), mid + 1, nr);

    return;
}

inline pair<int, int> get(int x, int t = 0, int nl = -1, int nr = -1) {
    if(nl == -1 && nr == -1) nl = 0, nr = n - 1;
    if(nl == nr) return make_pair(lazy.at(t), mmin.at(t));

    push(t, nl, nr);

    int mid = (nl + nr) >> 1;

    if(x <= mid) return get(x, left(t), nl, mid);
    return get(x, right(t), mid + 1, nr);
}

inline void dddebug() {
    re(i, n) outs(get(i).first);
    outl("");
    re(i, n) outs(get(i).second);
    outl("");
    return;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    int a, b;cin>>a>>b;
    init(a);

    while(b--) {
        int a, b, c;cin>>a>>b>>c;
        insert(a - 1, b - 1, c);
    }

    vector<pair<int, int>>pre(a);
    re(i, a) pre.at(i) = get(i);

    vector<int>ans(a);
    re(i, a) ans.at(i) = pre.at(i).first - pre.at(i).second;

    

    dddebug();
    return 0;
}
// Author : ysh
// 2026/11/12 Thu 19:56:22
#include<bits/stdc++.h>
using namespace std;
#include<slow>
vector<int>f, lazy;
int n;

#define left(i) ((i << 1) | 1)
#define right(i) ((i << 1) + 2)

#undef nl

void push(int t, int l, int r) {
    if(l == r) return lazy.at(t) = 0, void();

    // f.at(t) += lazy.at(t);
    lazy.at(left(t)) += lazy.at(t);
    lazy.at(right(t)) += lazy.at(t);
    f.at(left(t)) += lazy.at(t);
    f.at(right(t)) += lazy.at(t);

    lazy.at(t) = 0;

    return;
}

void pull(int t, int l, int r) {
    if(l == r) return;
    push(t, l, r);

    f.at(t) = min(f.at(left(t)), f.at(right(t)));

    return;
}

inline void add(int l, int r, int v, int t = 0, int nl = -1, int nr = -1) {
    if(nl == -1 && nr == -1) nl = 0, nr = n - 1;

    push(t, nl, nr);

    if(l <= nl && nr <= r) return lazy.at(t) += v, f.at(t) += v, void();
    if(r < nl || l > nr) return;

    int mid = (nl + nr) >> 1;
    add(l, r, v, left(t), nl, mid);
    add(l, r, v, right(t), mid + 1, nr);

    pull(t, nl, nr);
    return;
}

inline int get(int x, int t = 0, int nl = -1, int nr = -1) {
    if(nl == -1 && nr == -1) nl = 0, nr = n - 1;

    push(t, nl, nr);

    if(f.at(t) == 0) return nl - 1;

    int mid = (nl + nr) >> 1;
    int l = get(x, left(t), nl, mid);

    if(l != mid) return l;

    return get(x, right(t), mid + 1, nr);
}

inline void init(vc<int>&v, int n) {
    ::n = n;

    f = lazy = vc<int>(n << 2);

    re(i, n) add(i, i, v.at(i));
    return;
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    int n;cin>>n;
    vc<int>f(n);
    cin>>f;

    int ans = accumulate(all(f), 0);
    re(i, 1, n) ans = ans - min(f[i], f[i - 1]);
    ans = ans - min(f[0], f[n - 1]);

    int t = f[0];
    repo(&i, f) t = min(i, t);

    init(f, n);
    add(0, n - 1, -t);


}
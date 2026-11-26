// Author : ysh
// 2026/11/12 Thu 18:15:30
#include<bits/stdc++.h>
using namespace std;
#include<slow>
#define R 1000
#define int int64_t
struct box {
    int64_t l, r;

    box():
        l(0), r(1) {};
    
    box(int n):
        l(n), r(1) {};

    box(int l, int r):
        l(l / __gcd(l, r)), r(r / __gcd(l, r)) {};

    inline bool operator<(const box x) const {
        return 1LL * l * x.r < 1LL * x.l * r;
    }

    inline box operator+(const box x) const {
        int64_t ll = 1LL * l * x.r + 1LL * x.l * r;
        int64_t rr = 1LL * r * x.r;

        int64_t pre = __gcd(ll, rr);
        ll = ll / pre;
        rr = rr / pre;

        return box(ll, rr);
    }

    inline box operator/(const int x) const {
        return box(l, r * x);
    }

    inline box operator*(const int x) const {
        return box(l * x, r);
    }

    inline box swap() const {
        return box(r, l);
    }

    operator int() const {
        return l / r;
    }
};
int a, b, c, k;

inline bool check(box x) {
    // if(k == 2 && x.r == 2) {debug(x.l, x.r, int(a * x.swap()), int(b * x.swap()), int(c * x.swap()));}

    __int128_t ans = 1;
    ans = ans * (a * x.swap());
    if(ans >= k) return 1;
    ans = ans * (b * x.swap());
    if(ans >= k) return 1;
    ans = ans * (c * x.swap());
    if(ans >= k) return 1;

    return 0;

    return __int128_t(int64_t(a) * x.swap()) * (int64_t(b) * x.swap()) * (int64_t(c) * x.swap()) >= k;
}

inline box ck(int pre, int l, int r) {
    debug(pre, l, r);
    if(l == r) return box(pre, l);

    int mid = (l + r) >> 1;
    debug(pre, mid, check(box(pre, mid)));
    if(check(box(pre, mid))) return ck(pre, l, mid);
    return ck(pre, mid + 1, r);
}

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    int n;cin>>n;
    while(n--) {
        cin>>a>>b>>c;
        cin>>k;

        if(a > b) swap(a, b);
        if(b > c) swap(b, c);
        if(a > b) swap(a, b);

        cerr<<check(box(100, 60));

        box ans;
        ans = max(ans, ck(a, 1, 1e9));
        ans = max(ans, ck(b, 1, 1e9));
        ans = max(ans, ck(c, 1, 1e9));

        cout<<ans.l<<" "<<ans.r<<"\n";
    }

    return 0;
}
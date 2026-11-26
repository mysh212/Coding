// Author : ysh
// 2026/11/12 Thu 16:14:10
#include<bits/stdc++.h>
using namespace std;
#include<slow>
#define R 1000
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
    if(k == 2 && x.r == 2) {debug(x.l, x.r, int(a * x.swap()), int(b * x.swap()), int(c * x.swap()));}
    return int(a * x.swap()) * int(b * x.swap()) * int(c * x.swap()) >= k;
}

inline box ck(int pre, int l, int r) {
    if(l + 1 == r) return box(l, pre);

    int mid = (l + r) >> 1;
    if(check(box(mid, pre))) return ck(pre, mid, r);
    return ck(pre, l, mid);
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    int n;cin>>n;
    while(n--) {
        cin>>a>>b>>c;
        cin>>k;

        box ans;
        for(int i = 1; i <= R; i++) {
            box p = ck(i, 1, R + 1);
            if(!check(p)) continue;
            ans = max(ans, p);
        }

        cout<<ans.l<<" "<<ans.r<<"\n";
    }

    return 0;
}
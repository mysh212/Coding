// Author : ysh
// 2026/11/12 Thu 16:44:59
#include<bits/stdc++.h>
using namespace std;
int a, b, c, k;

using box = long double;

inline bool check(box x) {
    // if(k == 2 && x.r == 2) {debug(x.l, x.r, int(a * x.swap()), int(b * x.swap()), int(c * x.swap()));}
    return int(a / x) * int(b / x) * int(c / x) >= k;
}

inline box ck(box l, box r) {
    if(l + 1e-9 >= r) return l;

    box mid = (l + r) / 2;
    // cerr<<l<<" "<<r<<" "<<mid<<"\n";
    if(check(mid)) return ck(mid, r);
    return ck(l, mid);
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    int n;cin>>n;
    while(n--) {
        cin>>a>>b>>c;
        cin>>k;

        box ans = ck(1e-9, 1e9);

        cout<<fixed<<setprecision(10)<<ans<<"\n";
    }

    return 0;
}
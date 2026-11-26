// Author : ysh
// 2026/11/26 Thu 16:03:26
#include<bits/stdc++.h>
using namespace std;
#include<slow>
#define int int64_t
int b;
// vector<int>mark(1e6, -1);
map<int, int>m;
inline int check(int n, int l) {
    if(m.find(l) != m.end()) return m.find(l) -> second;
    debug(n, l);
    // if(l <= 1e6 && mark.at(l) != -1) return mark.at(l);
    if(l > (n >> 1) + 1) return l;

    int ans = l;
    re(i, 2, n) {
        if(l * i > n) break;
        if(l * (i - 1) > b) break;

        ans = max(ans, check(n, l * i));
    }

    if(l > 1e6) return ans;
    return m[l] = ans;
}
signed main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    int a, c;cin>>a>>b>>c;

    // mark = vector<int>(a, )
    // debug(a, c);

    out(check(a, c));
    return 0;
}
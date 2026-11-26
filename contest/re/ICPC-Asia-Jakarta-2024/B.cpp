// Author : ysh
// 2026/11/26 Thu 15:48:09
#include<bits/stdc++.h>
using namespace std;
#include<slow>
inline int check(int n, int d) {
    if(n == 1 || d == 0) return 1;

    int ans = min(1 + d, n);
    re(i, 2, n) {
        int now = check(n / i, d / i) * i;

        if(n == 4 && d == 2) {
            debug(i, now);
        }

        if(now > 1 + d) continue;
        ans = max(ans, now);
    }

    debug(n, d, ans);
    return ans;
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    int a, b, c;cin>>a>>b>>c;

    out(check(a / c, b / c) * c);
    return 0;
}
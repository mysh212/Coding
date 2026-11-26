// Author : ysh
// 2026/11/26 Thu 14:41:32
#include<bits/stdc++.h>
using namespace std;
#include<slow>
int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    string a, b;cin>>a>>b;

    int n = a.size();
    int m = b.size();

    vc<int>f(n), g(m);

    re(i, n) f[i] = a[i] - 'a';
    re(j, m) g[j] = b[j] - 'a';

    vc<int>mark(26, -1);
    re(i, 1, n) if(mark.at(f.at(i)) == -1) mark.at(f.at(i)) = i;
    // debug(mark, f);

    int ans = INT_MAX;
    int d = -1;
    reverse(all(g));
    re(i, 1, m) {
        auto now = mark.at(g.at(i));
        debug(i, now);

        if(now == -1) continue;

        int ll = now + 1 + i;
        if(ll < 3) continue;

        if(ll < ans) {
            ans = ll;
            d = i;
        }
    }

    if(d == -1) return outt(-1), 0;
    debug(d);
    debug(mark.at(g.at(d)) + 1);

    out(a.substr(0, mark.at(g.at(d)) + 1));
    out(b.substr(m - d, d));

    return 0;
}
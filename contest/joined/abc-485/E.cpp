// Author : ysh
// 2026/11/21 Sat 20:47:38
#include<bits/stdc++.h>
using namespace std;
#include<slow>
int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    int n, m;cin>>n>>m;
    vc<vc<array<int, 3>>>f(n);
    vc<int>ct(n);
    re(m) {
        int a, b, c;cin>>a>>b>>c;
        a--;b--;
        f.at(a).push_back({b, c, 0});
        // f.at(b).push_back({a, c, 0});
        ct.at(a)++;
        // ct.at(b)++;
    }

    vc<int>mark(m);
    queue<array<int, 3>>q;
    q.push({0, -1, 0});
    while(!q.empty()) {
        auto [d, color, l] = q.front(); q.pop();

        debug(d + 1, color, l);

        if(d == n - 1) return out(l), 0;
        if(ct.at(d) == 0) continue;

        repo(&i, f.at(d)) {
            if(i[2] != 0 || i[1] == color) continue;

            i[2] = 1;
            ct.at(d)--;
            q.push({i[0], i[1], l + 1});
        }
    }

    out(-1);
    return 0;
}
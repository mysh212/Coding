// Author : ysh
// 2026/12/12 Sat 04:54:26
// https://www.luogu.com.cn/problem/P4722
#include<bits/stdc++.h>
using namespace std;
#include<slow>

const int INF = int(1e9) + 7;

struct node {
    int d, l, id;

    node(int d, int l, int id):
        d(d), l(l), id(id) {};
};

struct box {
    int n;
    vc<vc<node>>f;
    vc<int>it, level;

    box(int n):
        n(n), f(n), it(n), level(n, -1) {};

    inline void add(int l, int r, int v) {
        f.at(l).push_back(node(r, v, f.at(r).size()));
        f.at(r).push_back(node(l, 0, f.at(l).size() - 1));
    }

    int top(int l, int r) {
        queue<int>q;
        vc<bool>mark(n);

        q.push(l);
        while(!q.empty()) {
            int now = q.front(); q.pop();

            if(mark.at(now)) continue;
            mark.at(now) = 1;

            repo(&i, f.at(now)) {
                if(i.l > 0 && level.at(i.d) == -1) level.at(i.d) = level.at(now) + 1, q.push(i.d);
            }
        }

        return level.at(r) != -1;
    }

    int check(int x, int r, int v) {
        if(x == r) return v;

        int ans = 0;
        for(int &i = it[x]; i < n; i++) {
            auto &now = f[x][i];

            int flow = check(now.d, r, min(now.l, v));

            ans += flow;
            v -= flow;
            now.l -= v;
            f[now.d][now.id].l += v;

            if(v == 0) return ans;
        }

        if(ans == 0) level.at(x) = -1;
        return ans;
    }

    int ck(int l, int r) {
        int ans = 0;
        while(top(l, r)) {
            it = vc<int>(n);
            ans += check(l, r, INF);
        }
        return ans;
    }
};
int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    int a, b, c, d;cin>>a>>b>>c>>d;
    c--;d--;
}
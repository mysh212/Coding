// Author : ysh
// 2026/12/12 Sat 02:37:29
// https://qoj.ac/contest/1124/problem/5668
#include<bits/stdc++.h>
using namespace std;
#include<slow>
#define N 2005
#define INF 1000000000

struct node {
    int d, l, id;

    node(int d, int l, int id):
        d(d), l(l), id(id) {};
};

struct box {
    int n;
    vector<vector<node>>f;
    vector<int>level, it;

    box(int n):
        n(n), f(n), level(n, -1), it(n) {};

    void add(int l, int r, int v) {
        f.at(l).push_back(node(r, v, f.at(r).size()));
        f.at(r).push_back(node(l, 0, f.at(l).size() - 1));
    }

    bool top(int x, int r) {
        queue<int>q;
        vector<bool>mark(n);

        level = vc<int>(n, -1);
        level.at(x) = 0;

        q.push(x);
        while(!q.empty()) {
            int now = q.front(); q.pop();

            if(mark.at(now)) continue;
            mark.at(now) = 1;

            repo(&i, f.at(now)) {
                if(level.at(i.d) == -1 && i.l > 0) {
                    level.at(i.d) = level.at(now) + 1;
                    q.push(i.d);
                }
            }
        }

        return level.at(r) != -1;
    }

    int check(int x, int r, int v) {
        if(x == r) return v;
        int ans = 0;
        for(int &i = it[x], len = f[x].size(); i < len; i++) {
            auto &now = f[x][i];
            if(now.l > 0 && level.at(now.d) == level.at(x) + 1) {
                int flow = check(now.d, r, min(v, now.l));

                ans += flow;
                v -= flow;

                now.l -= flow;
                f[now.d][now.id].l += flow;

                if(v == 0) return ans;
            }
        }

        if(ans == 0) level[x] = -1;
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

    int n;cin>>n;
    while(n--) {
        int n, m;cin>>n>>m;
        vc<array<int, 4>>f(n), g(m);
        cin>>f>>g;

        repo(&i, f) re(j, 2) if(i[j] > i[j + 2]) swap(i[j], i[j + 2]);
        repo(&i, g) re(j, 2) if(i[j] > i[j + 2]) swap(i[j], i[j + 2]);

        vc<vc<int>>v(n + m);

        vector<set<pair<int, int>>>pre(N);

        int last = 0;
        repo(&i, g) pre[i[0]].insert({i[1], last++});

        auto overlap = [&] (int l, int r) {
            re(i, 2) if(f[l][i] > g[r][i + 2] || f[l][i + 2] < g[r][i]) return false;

            int x[4] = {f[l][0], f[l][2], g[r][0], g[r][2]};
            int y[4] = {f[l][1], f[l][3], g[r][1], g[r][3]};

            sort(x, x + 4);
            sort(y, y + 4);

            int mid = (x[2] - x[1]) * (y[2] - y[1]);
            int ref = (f[l][2] - f[l][0]) * (f[l][3] - f[l][1]);

            if((mid << 1) >= ref) return true;
            return false;
        };

        // re(i, n) re(j, m) if(overlap(i, j)) v.at(i).push_back(n + j);
        box gp(n + m + 2);
        int l = n + m;
        int r = n + m + 1;

        re(i, n) {
            int l = f[i][1] - 4;
            int r = f[i][3] + 4;
            re(j, -4, 5) {
                debug(j);
                int nx = f.at(i)[0] + j;
                
                if(nx < 0 || nx >= N) continue;
                
                auto found = pre.at(nx).lower_bound({l, 0});
                while(found != pre[nx].end() && found -> first <= r) {
                    debug(i, j, pre[nx], nx);
                    if(overlap(i, found -> second)) gp.add(i, n + found -> second, 1); // v.at(i).push_back(n + found -> second);
                    found = next(found);
                }
            }
        }

        re(i, n) gp.add(l, i, 1);
        re(i, n, n + m) gp.add(i, r, 1);

        outl(gp.ck(l, r));
    }
    return 0;
}
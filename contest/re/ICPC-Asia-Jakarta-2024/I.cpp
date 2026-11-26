// Author : ysh
// 2026/11/26 Thu 16:24:05
#include<bits/stdc++.h>
#include<fast>
// #define int long long
using namespace std;
#include<slow>
// static constexpr int INF = 9223372036854775807;
// static constexpr int MOD = 1e9+7;
// static constexpr int MOD = 998244353;
static constexpr int MAXN = 3e5+5;

struct query{
    int l, r, id, bid;
    bool operator<(const query& tmp) const{ 
        return bid < tmp.bid || (bid == tmp.bid && r < tmp.r);
    }
};

int cur_answer = 0;
vector<int> mark(MAXN, 0);
inline void add(const int x) {
    if(mark[x]++ == 0) cur_answer++;
}

inline void sub(const int x) {
    if(--mark[x] == 0) cur_answer--;
}

inline vector<pair<int, int>> check(int n, int m, vector<int>&f) {
    vc<pair<int, int>>ans;
    vc<int>mark(m, -1);

    re(i, n) {
        if(i != 0) ans.emplace_back(mark.at(f[i]) + 1, i - 1);
        mark.at(f[i]) = i;
    }

    repo(&i, mark) if(i != n - 1) ans.emplace_back(i + 1, n - 1);

    return ans;
}

void solve() {
    int n,m;
    cin >> n >> m;
    vector<int> f(n);
    for(int i = 0; i < n; i++) cin >> f[i], f[i]--;
    vector<query> Q;
    int k = sqrt(n);

    int t = 0;
    auto now = check(n, m, f);

    repo(i, now) Q.push_back({i.first, i.second, t++, i.first / k});
    int q = Q.size();

    vector<int> ans(q);

    sort(all(Q));

    int l = 0, r = -1;
    for(int i = 0; i < q; i++){
        while(l < Q[i].l) sub(f[l++]);
        while(l > Q[i].l) add(f[--l]);
        while(r < Q[i].r) add(f[++r]);
        while(r > Q[i].r) sub(f[r--]);
        ans[Q[i].id] = cur_answer;
    }

    out(accumulate(all(ans), 0LL));
}

signed main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    int T = 1;
    // cin >> T;
    while(T--) solve();

    return 0;
}
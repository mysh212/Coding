// #include<seg_tree>
#include<bits/stdc++.h>
using namespace std;
#ifdef LOCAL
#define eo(i) cerr<<"["<<#i<<"]: ["<<i<<"]\n", (i)
#else
#define eo(i)
#endif

static constexpr int MAXN = 2e5+5;
vector<pair<int,int>> G[MAXN];
vector<vector<int>> query(MAXN);

vector<int> dp(MAXN, 0);

void dfs(const int cur, const int from) {
    dp[cur] = 0;
    for(const auto &[nxt, w] : G[cur]) {
        if(nxt == from) continue;
        // dp[nxt] = 
        dfs(nxt, cur);
        // dp[cur] = max(dp[cur], dp[nxt] + );
        // dp[cur] += dp[nxt] + ((w / 2) * 2);
        if(w > 1) dp[cur] += dp[nxt] + ((w >> 1) << 1); 
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    int n,q;
    cin >> n >> q;
    for(int i = 1; i < n; i++) {
        int u,v,w;
        cin >> u >> v >> w;
        G[u].push_back(make_pair(v, w));
        G[v].push_back(make_pair(u, w));
    }

    dfs(1,1);

    for(int i = 1; i <= n; i++) cout << dp[i] << " ";

    // for(int i = 0; i < q; i++) {
    //     int a,b;
    //     cin >> a >> b;
    //     query[a].push_back(b);
    // }

    

    // dfs(1,1);

}
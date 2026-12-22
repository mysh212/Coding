// Author : ysh
// 2026/12/03 Thu 14:50:14
#include<bits/stdc++.h>
#define int int64_t
using namespace std;
static constexpr int mod = 998244353;
signed main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    int n;
    cin >> n;
    vector<int> f(n);
    for(auto &x : f) cin >> x, x--;
    int dp[5005][5005][2];
    memset(dp, sizeof(dp), 0);
    dp[1][1][1] = 1;
    for(int i = 1; i < n; i++) {
        for(int c = i; c >= 0; c--) {
            for(int k = 0; k < 2; k++) {
                int tmp = dp[i][c][k];
                if(c > 1) {
                    dp[i][c][k] += dp[i][c-1][k];
                    dp[i][c][k] %= mod;
                }
            }
        }
    }
}
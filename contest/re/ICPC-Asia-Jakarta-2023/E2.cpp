// Author : ysh
// 2026/12/03 Thu 15:22:45
#include<bits/stdc++.h>
#include<slow>
using namespace std;
int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    int n;
    cin >> n;
    vector<int> f(n << 1);
    for(auto &x : f) cin >> x;

    vector<pair<int,int>> v;

    for(int i = 0; i < (n << 1); ) {
        int j = i+1;
        while(j < (n << 1) && f[j] < f[i]) ++j;
        // [i, j)
        v.push_back({i, j+1});
        i = j+1;
    }

    debug(v);

    int dp[v.size() + 1][n+1], take[v.size() + 1][n+1];

    for(int i = 0; i <= v.size(); i++) {
        for(int j = 0; j <= n; j++) {
            dp[i][j] = take[i][j] = 0;
        }
    }

    dp[0][0] = 1;

    for(int i = 1; i <= (int) v.size(); i++) {
        for(int j = 0; j <= n; j++) {
            auto &[l,r] = v[i-1];
            // if(r - l >= j) dp[i][j] = dp[i-1][j];
            // dp[i][j] = max(dp[i-1][j], dp[i-1][j - 1] + r - l);
            if(dp[i-1][j]) {
                take[i][j] = false;
                dp[i][j] = true;
            }
            else if(r - l <= j && dp[i-1][j - (r-l)]) {
                dp[i][j] = true;
                take[i][j] = true;
            }
        }
    }

    if(dp[v.size()][n] == 0) return cout << -1, 0;
    vector<int> check(v.size(), 0);
    int cur = n;
    for(int i = v.size()-1; i >= 0; i--) {
        if(take[i+1][cur]) {
            check[i] = 1;
            cur -= v[i].second - v[i].first;
        }
    }
    vector<vector<int>> ans(2);
    for(int i = 0; i < v.size(); i++) {
        for(int j = v[i].first; j < v[i].second; j++) {
            ans[check[i]].push_back(f[j]);
        }
    }
    debug(check);
    debug(ans);
    for(int i = 0; i < 2; i++) {
        for(auto &x : ans[i]) {
            cout << x << ' ';
        }
        cout << '\n';
    }
}
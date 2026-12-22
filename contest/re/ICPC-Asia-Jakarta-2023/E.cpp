// Author : ysh
// 2026/12/03 Thu 14:08:10
#include<bits/stdc++.h>
#include<slow>
using namespace std;
int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    int n;
    cin >> n;
    vector<int> f(n << 1);
    vector<vector<int>> ans(2);
    for(auto &x : f) cin >> x;
    ans[0].push_back(f[0]);
    for(int i = 1, now = 0; i < (n << 1); now ^= 1) {
        int j = i;
        while(j+1 < min((1<<n), i + n) && f[j] < f[j+1]) ++j;
        // ans[now ^ 1].push_back(f[j]);
        // for(int k = i; k < j; k++) {
        //     ans[now].push_back(f[k]);
        // }
        if(*max_element(f.begin() + i + 1, f.begin() + i + n + 1) < f[i]) return cout << -1, 0;
        for(int k = i; k < j; k++) {
            ans[(ans[now].size() < n? now : now ^ 1)].push_back(f[k]);
        }
        ans[(ans[now ^ 1].size() < n? now ^ 1 : now)].push_back(f[j]);
        debug(i, j);
        i = j+1;
    }
    for(int i = 0; i < 2; i++) {
        for(const auto x : ans[i]) {
            cout << x << ' ';
        }
        cout << '\n';
    }
}
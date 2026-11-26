// Author : ysh
// 2026/11/12 Thu 16:33:07
#include<bits/stdc++.h>
#define int int64_t
using namespace std;
signed main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    int n,m;
    cin >> n >> m;

    if(n & 1) return cout << "no\n", 0;

    vector<pair<int,int>> f(n);
    for(auto &[r,c] : f) cin >> r >> c;
    sort(f.begin(), f.end(), [&](const auto &a, const auto &b) {
        return (a.second == b.second? a.first < b.first : a.second < b.second);
    });

    int color_left = -1, cnt = 0, ans = 0;

    for(int i = 0; i < n; ) {
        int j = i;
        while(j < n && f[j].second == f[i].second) j++;
        if(i + 2 == j) {
            cnt += color_left != -1;
        }
        else {
            if(color_left == -1) {
                color_left = (f[i].first + f[i].second) & 1;
            }
            else {
                int cur_color = (f[i].first + f[i].second) & 1;
                ans += cnt + ((cnt & 1) != (color_left == cur_color));
                color_left = -1, cnt = 0;
            }
        }
        i = j;
    }

    return cout << ans << '\n', 0;
}
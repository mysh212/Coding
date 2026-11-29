// Author : ysh
// 2026/11/29 Sun 15:26:23
#include<bits/stdc++.h>
#define int int64_t
using namespace std;
signed main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    int r,c,T;
    cin >> r >> c >> T;
    vector<vector<int>> f(r+1, vector<int> (c+1, 0));
    vector<vector<int>> pf = f, cnt = f;
    for(int i = 1; i <= r; i++) {
        for(int j = 1; j <= c; j++) {
            cin >> f[i][j];
            pf[i][j] = pf[i][j-1] + f[i][j];
            cnt[i][j] = cnt[i][j-1] + (f[i][j] >= T);
        }
        for(int j = 1; j <= c; j++) {
            pf[i][j] += pf[i-1][j];
            cnt[i][j] += cnt[i-1][j];
        }
    }
    int q;
    cin >> q;
    while(q--) {
        int l1,r1,l2,r2;
        cin >> l1 >> r1 >> l2 >> r2;
        if(l1 > l2) swap(l1, l2);
        if(r1 > r2) swap(r1, r2);
        int a = pf[l2][r2] + pf[l1-1][r1-1] - pf[l1-1][r2] - pf[l2][r1-1];
        int b = cnt[l2][r2] + cnt[l1-1][r1-1] - cnt[l1-1][r2] - cnt[l2][r1-1];
        a = abs(a / (r2 - r1 + 1) / (l2 - l1 + 1)) * (a < 0? -1 : 1);
        cout << a << ' ' << b << '\n';
    }
}
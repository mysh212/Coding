// Author : ysh
// 2026/12/15 Tue 15:49:38
// https://www.luogu.com.cn/problem/P1006
#include<bits/stdc++.h>
using namespace std;
#include<slow>
#define N 51
int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    int n, m;cin>>n>>m;
    vc<vc<int>>f(n, vc<int>(m));
    cin>>f;

    int mark[n + 1][m + 1][n + 1][m + 1] = {};

    re(i, 1, n + 1) re(j, 1, m + 1) re(k, 1, n + 1) re(l, 1, m + 1) {
        mark[i][j][k][l] = max({
            mark[i - 1][j][k - 1][l],
            mark[i - 1][j][k][l - 1],
            mark[i][j - 1][k - 1][l],
            mark[i][j - 1][k][l - 1]
        }) + f[i - 1][j - 1] + f[k - 1][l - 1];

        if(i == k && j == l && !((i == 1 && j == 1) || (i == n && j == m))) mark[i][j][k][l] = INT_MIN;
    }

    out(mark[n][m][n][m]);
    return 0;
}
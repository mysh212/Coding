// Author : ysh
// 2026/12/22 Tue 15:29:26
#include<bits/stdc++.h>
using namespace std;
#include<slow>
int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    int n;cin>>n;
    while(n--) {
        int n;cin>>n;
        vc<pair<int, int>>f(n);

        int t = 0;
        repo(&i, f) cin>>i.first, i.second = t++;

        // ranges::sort(f, {}, pair<int, int>::second);
        sort(rall(f));

        long long ans = f.front().second;
        re(i, 1, n) ans += abs(f[i].second - f[i - 1].second);

        outl(ans);
    }

    return 0;
}
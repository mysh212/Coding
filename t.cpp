// Author : ysh
// 2026/12/21 Mon 15:31:25
#include<bits/stdc++.h>
#include<omp.h>
using namespace std;
int fib(int x, int r) {
    const int a = 1, b = 1, c = 1, d = 0;
    int pa = 1, pb = 0, pc = 0, pd = 1;

    int t = __lg(x);
    for(int mask = 1 << t; mask > 0; mask = mask >> 1) {
        int q = (1LL * pa * pa + 1LL * pb * pc) % r;
        int w = (1LL * pa * pb + 1LL * pb * pd) % r;
        int s = (1LL * pc * pa + 1LL * pd * pc) % r;
        int f = (1LL * pc * pb + 1LL * pd * pd) % r;
        pa = q, pb = w, pc = s, pd = f;

        if(x & mask) {
            int q = (1LL * pa * a + 1LL * pb * c) % r;
            int w = (1LL * pa * b + 1LL * pb * d) % r;
            int s = (1LL * pc * a + 1LL * pd * c) % r;
            int f = (1LL * pc * b + 1LL * pd * d) % r;
            pa = q, pb = w, pc = s, pd = f;
        }
    }

    return pa;
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    vector<pair<int, int>>f;
    f.reserve(20000);

    int a, b;
    while(cin>>a>>b) f.emplace_back(a + 1, b);

    int n = f.size();
    vector<int>ans(n);

    #pragma omp parallel for schedule(static)
    for(int i = 0;i<n;i++) ans[i] = fib(f[i].first, f[i].second);

    for(int &i : ans) cout<<i<<"\n";

    // cout<<ans;
    return 0;
}
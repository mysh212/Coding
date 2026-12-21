// Author : ysh
// 2026/12/21 Mon 14:40:55
#include<bits/stdc++.h>
#include<omp.h>
using namespace std;
#include<fib>
#include<slow>
int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    int a, b;

    vc<pair<int, int>>f;
    f.reserve(200000);

    while(cin>>a>>b) f.emplace_back(a + 2, b);

    int n = f.size();
    vc<int>ans(n);

    #pragma omp parallel for schedule(auto)
    re(i, n) ans[i] = fib(f[i].second)(f[i].first);

    repo(&i, ans) outl(i);

    return 0;
}
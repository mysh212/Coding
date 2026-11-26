// Author : ysh
// 2026/11/12 Thu 17:53:41
#include<bits/stdc++.h>
using namespace std;
#include<slow>
int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    int n;cin>>n;
    vc<int>f(n);
    cin>>f;

    int pre = f[0];
    repo(&i, f) pre = min(i, pre);

    int ans = accumulate(all(f), 0);
    re(i, n - 1) ans = ans - min(f[i], f[i + 1]);

    auto v = f;
    repo(&i, v) i = i - pre;

    int ansp;
    {
        int tmp = accumulate(all(v), 0);
        re(i, n - 1) tmp = tmp - min(v[i], v[i + 1]);
        ansp = tmp;
    }

    
}
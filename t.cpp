// Author : ysh
// 2026/12/30 Wed 23:38:31
#include<bits/stdc++.h>
#include<omp.h>
using namespace std;
#include<slow>
int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    int a, b;cin>>a>>b;
    vc<int>f(b);
    cin>>f;

    vc<int>masks(a + 1);
    re(i, a + 1) masks[i] = 1 << i;

    vc<vc<int>>ans(b);

    #pragma omp parallel for schedule(static)
    re(i, b) re(j, a) if(f[i] & masks[j]) ans[i].push_back(j);

    repo(&i, ans) {
        repo(&j, i) outs(j);
        nl;
    }

    // cout<<ans;
    return 0;
}
// Author : ysh
// 2026/11/26 Thu 13:20:07
#include<bits/stdc++.h>
using namespace std;
#include<slow>
int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    int a, b, c;cin>>a>>b>>c;
    vc<vc<vc<int>>>f(a, vc<vc<int>>(b, vc<int>(c)));
    cin>>f;

    debug(f);
    return 0;
}
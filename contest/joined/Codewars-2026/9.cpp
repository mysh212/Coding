// Author : ysh
// 2026/11/29 Sun 15:11:58
#include<bits/stdc++.h>
using namespace std;
int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    int a, b;cin>>a>>b;
    vector<int>f(a), g(b);

    for(int &i : f) cin>>i;
    for(int &j : g) cin>>j;

    int ans = 0;
    multiset<int, greater<int>>s(f.begin(), f.end());
    for(int &i : g) {
        auto found = s.lower_bound(i);
        if(found == s.end()) continue;

        // cerr<<i<<" "<<*found<<"\n";

        s.erase(found);
        ans++;
    }

    cout<<ans;
    return 0;
}
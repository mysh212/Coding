// Author : ysh
// 2026/11/29 Sun 16:30:14
#include<bits/stdc++.h>
using namespace std;
int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    int a, b;cin>>a>>b;

    vector<int>f[3], g[3];

    const map<char, int>m({
        {'R', 0},
        {'B', 1},
        {'Y', 2},
    });

    {
        vector<pair<int, int>>tmp(a);
        for(auto &i : tmp) cin>>i.first;

        char t;
        for(auto &j : tmp) cin>>t, j.second = m.find(t) -> second;

        for(auto &i : tmp) f[i.second].push_back(i.first);
    }

    {
        vector<pair<int, int>>tmp(b);
        for(auto &i : tmp) cin>>i.first;

        char t;
        for(auto &j : tmp) cin>>t, j.second = m.find(t) -> second;

        for(auto &i : tmp) g[i.second].push_back(i.first);
    }

    multiset<int, greater<int>>s[3];
    for(int i = 0;i<=2;i++) {
        s[i] = multiset<int, greater<int>>(f[i].begin(), f[i].end());
    }

    int ans = 0;
    for(int k = 0; k <= 2; k++) for(int &i : g[k]) {
        auto found = s[k].lower_bound(i);
        if(found == s[k].end()) continue;

        // cerr<<i<<" "<<*found<<"\n";

        s[k].erase(found);
        ans++;
    }

    cout<<ans;
    return 0;
}
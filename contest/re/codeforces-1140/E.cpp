// Author : ysh
// 2026/12/22 Tue 15:54:53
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
        cin>>f;

        sort(all(f));

        vc<vc<int>>v(n);
        map<int, map<int, int>>s, t;

        re(i, n) {
            auto found = s.find(f[i].first);
            if(found == s.end()) s.insert({f[i].first, map<int, int>({{f[i].second, i}})});
            else found -> second.insert({f[i].second, i});

            found = t.find(f[i].second);
            if(found == t.end()) t.insert({f[i].second, map<int, int>({{f[i].first, i}})});
            else found -> second.insert({f[i].first, i});
        }

        vc<int>ans(n);
        reverse(all(f));
        re(i, n) {
            auto found = s.find(f[i].first);
            auto ffound = found -> second.upper_bound(f[i].second);
            if(ffound != found -> second.end()) ans.at(i) = max(ans.at(i), ans.at(ffound -> second));

            found = s.find(f[i].first);
            ffound = found -> second.upper_bound(f[i].second);
            if(ffound != found -> second.end()) ans.at(i) = max(ans.at(i), ans.at(ffound -> second));

            
        }
    }
}
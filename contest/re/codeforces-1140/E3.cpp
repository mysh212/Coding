// Author : ysh
// 2026/12/22 Tue 16:27:38
#include<bits/stdc++.h>
using namespace std;
#include<slow>
int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    int n;cin>>n;
    re(n) {
        int n;cin>>n;
        vc<pair<int, int>>f(n);
        cin>>f;

        sort(all(f));

        map<int, int, greater<int>>m;
        re(i, n) {
            int now = 1;

            auto found = m.lower_bound(f.at(i).second);
            if(found != m.end()) now = found -> second + 1;

            while(!s.empty() && s.begin() -> second <= now)
        }
    }
}
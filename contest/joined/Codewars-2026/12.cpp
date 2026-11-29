// Author : ysh
// 2026/11/29 Sun 15:39:03
#include<bits/stdc++.h>
using namespace std;
struct box {
    string name;
    int l, r;

    box(string x = "", int l = 0, int r = 0):
        name(x), l(l), r(r) {};

    inline bool operator<(const box &x) const {
        if(r == x.r) return name < x.name;
        return r < x.r;
    }
};
#include<slow>
int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    int n;cin>>n;
    vector<box>f(n);
    for(auto &i : f) cin>>i.name>>i.l>>i.r;

    sort(f.begin(), f.end());
    repo(&i, f) {debug(i.name, i.l, i.r);}

    vector<pair<int, int>>mark;
    for(auto &i : f) {
        auto found = lower_bound(mark.begin(), mark.end(), i.l, [] (pair<int, int> l, int r) {
            return l.second < r;
        });
        
        int now = max((mark.empty() ? -1 : mark.back().second), 1);
        if(found != mark.begin()) {
            found = prev(found);
            now = max(found -> second + 1, (mark.empty() ? -1 : mark.back().second));
        }
        
        // while(!mark.empty() && mark.back().second < now) mark.pop_back();
        
        mark.push_back({i.r, now});
        debug(mark);
    }

    cout<<mark.back().second;
    return 0;
}
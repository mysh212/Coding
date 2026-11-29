// Author : ysh
// 2026/11/29 Sun 16:02:50
#include<bits/stdc++.h>
using namespace std;
struct box {
    string name;
    int l, r;

    box(string x = "", int l = 0, int r = 0):
        name(x), l(l), r(r) {};

    inline bool operator<(const box &x) const {
        return r < x.r;
    }
};
int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    int n;
    cin >> n;
    vector<box> f(n);
    for(auto &[name, l, r] : f) {
        cin >> name >> l >> r;
    }
    sort(f.begin(), f.end());
    vector<string> ans;
    int cur = -1;
    for(const auto [name, l, r] : f) {
        if(l >= cur) {
            ans.push_back(name);
            cur = r;
        }
    }
    cout << ans.size() << '\n';
    sort(ans.begin(), ans.end());
    for(auto &s : ans) cout << s << ' ';
}
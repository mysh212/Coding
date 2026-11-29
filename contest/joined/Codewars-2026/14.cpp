// Author : ysh
// 2026/11/29 Sun 15:46:39
#include<bits/stdc++.h>
#define int int64_t
using namespace std;
signed main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    int n,k,c;
    cin >> n >> k >> c;
    vector<int> f(n);
    for(auto &x : f) cin >> x;
    int l = 0, r = *max_element(f.begin(), f.end()) + 1;

    auto check = [&](int l) {
        int tmp = 0;
        for(auto x : f) {
            tmp += x / (l + 2 * c);
        }
        return tmp >= k;
    };

    while(l+1 != r) {
        int mid = (l+r) >> 1;
        if(check(mid)) l = mid;
        else r = mid;
    }
    cout << l << '\n';
}
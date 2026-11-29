// Author : ysh
// 2026/11/29 Sun 15:13:14
#include<bits/stdc++.h>
using namespace std;
#define int int64_t
signed main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    int n,k;
    cin >> n >> k;
    multiset<int> ms;
    for(int i = 0; i < n; i++) {
        int t,d;
        cin >> t >> d;
        if(ms.size() < k) {
            ms.insert(t + d);
            cout << t + d << '\n';
        }
        else {
            auto found = ms.begin();
            int tmp = *found;
            ms.erase(found);
            int ans = max(tmp, t) + d;
            ms.insert(ans);
            cout << ans << '\n';
        }
    }    
}
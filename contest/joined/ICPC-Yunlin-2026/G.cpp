// #include<seg_tree>
#include<bits/stdc++.h>
using namespace std;
#ifdef LOCAL
#define eo(i) cerr<<"["<<#i<<"]: ["<<i<<"]\n", (i)
#else
#define eo(i)
#endif
#define int long long
int a, b;
vector<int>f;
inline bool check(int x) {
    vector<pair<int, int>>mark;
    for(int i = 0;i<a;i++) {
        if(f.at(i) > b) mark.push_back({f.at(i) - b, i});
        else {
            int needed = b - f.at(i);
            while(needed > 0 && !mark.empty() && i - mark.back().second <= x) {
                mark.back().first -= needed;
                needed = max(0LL, -mark.back().first);
                if(mark.back().first <= 0) mark.pop_back();
            }

            if(needed > 0) return false;
        }
    }
    return true;
}
inline int ck(int l, int r) {
    if(l == r) return l;

    int mid = (l + r) >> 1;
    if(check(mid)) return ck(l, mid);
    return ck(mid + 1, r);
}
signed main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    cin>>a>>b;
    f = vector<int>(a);
    for(int &i : f) cin>>i;

    int ans = ck(0, a);
    cout<<(ans == a ? -1 : ans);
    return 0;
}
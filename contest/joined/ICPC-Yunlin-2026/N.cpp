// #include<seg_tree>
#include<bits/stdc++.h>
using namespace std;
#ifdef LOCAL
#define eo(i) cerr<<"["<<#i<<"]: ["<<i<<"]\n", (i)
#else
#define eo(i)
#endif
int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    
    int a, b;cin>>a>>b;
    vector<array<int, 3>>f;
    for(int i = 0;i<a;i++) {
        for(int j = 0;j<b;j++) {
            f.push_back({(i + 1) * (j + 1), i, j});
        }
    }

    sort(f.begin(), f.end());

    cout<<a * b<<"\n";

    for(auto &[t, l, r] : f) {
        cout<<l + 1<<" "<<r + 1<<"\n";
    }
    
    return 0;
}
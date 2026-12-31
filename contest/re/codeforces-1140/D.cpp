// Author : ysh
// 2026/12/22 Tue 15:46:44
#include<bits/stdc++.h>
using namespace std;
#include<slow>
int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    int n;cin>>n;
    re(n) {
        int n;cin>>n;
        string s;cin>>s;

        const string pre = "LURD";
        map<char, int>m;

        re(i, pre.size()) m.insert({pre[i], i});

        vc<short>f(n);
        re(i, n) f[i] = m[s[i]];

        // debug(f);

        int64_t ans = 0;
        int ct = 0;

        re(i, 1, n) {
            if((f[i - 1] & 1) != (f[i] & 1)) ct = -1;
            
            ct++;
            if((f[i - 1] & 2) != (f[i] & 2)) ans += ct;
            debug(ct, ans);
        }

        outl(ans);
    }
    return 0;
}
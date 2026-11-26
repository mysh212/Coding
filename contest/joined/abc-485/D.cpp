// Author : ysh
// 2026/11/21 Sat 20:17:17
#include<bits/stdc++.h>
using namespace std;
#include<slow>
int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    int n;cin>>n;
    string s;cin>>s;

    vc<int>f(n);
    re(i, n) f.at(i) = s.at(i) - 'A';

    auto check = [&] () {
        vc<int>mark(3);
        int t = 3;

        re(i, n) {
            if(mark.at(f.at(i))++ == 0) t--;
            if(t == 0) return i + 1;
        }

        return -1;
    };

    int l, r;l = r = 0;

    re(2) {
        l = check();
        reverse(all(f));
        swap(l, r);
    }
    
    debug(l, r);
    if(l == -1 || r == -1) return out(0), 0;
    
    r = n - r;

    debug(l, r);
    long long ans = 0;
    vc<int>mark(3);
    int t = 2;
    #undef nl
    int now = l;
    mark.at(f.at(l - 1)) = 1;
    // while(now != r && t != 0) mark.at(f.at(r++))++;
    for(int i = l; i <= r; i++) {
        if(--mark.at(f.at(i - 1)) == 0) t++;
        while(now != r && t != 0) {
            if(mark.at(f.at(now++))++ == 0) t--;
            debug(mark, i, now, t);
        }

        debug(i, now);

        if(t != 0) break;

        debug(1);
        ans += r - now + 1;
    }

    out(ans);
    return 0;
}
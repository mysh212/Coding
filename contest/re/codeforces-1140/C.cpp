// Author : ysh
// 2026/12/22 Tue 15:34:30
#include<bits/stdc++.h>
using namespace std;
#include<slow>
int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    int n;cin>>n;
    re(n) {
        int a, b;cin>>a>>b;
        vc<long long>f(a);
        cin>>f;

        #define left(i) ((i) * b)
        #define right(i) ((i) + b)

        // vc<array<int, 2>>now;
        vc<short>ans(a);
        re(i, 1, a) {
            // debug(i);
            if(f.at(i) >= f.at(i - 1)) continue;

            if(left(f.at(i)) > right(f.at(i))) {
                if(right(f.at(i)) >= f.at(i - 1)) ans.at(i) = 2, f.at(i) = right(f.at(i));
                else ans.at(i) = 1, f.at(i) = left(f.at(i));
            } else {
                if(left(f.at(i)) >= f.at(i - 1)) ans.at(i) = 1, f.at(i) = left(f.at(i));
                else ans.at(i) = 2, f.at(i) = right(f.at(i));
            }
        }

        const string pre = "-*+";
        debug(f);

        if(!is_sorted(all(f))) outl(-1);
        else {
            repo(&i, ans) out(pre[i]);
            nl;
        }
    }
    return 0;
}
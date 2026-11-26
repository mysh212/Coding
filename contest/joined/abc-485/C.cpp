// Author : ysh
// 2026/11/21 Sat 20:09:04
#include<bits/stdc++.h>
using namespace std;
#include<slow>
int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    int n;cin>>n;
    vc<int>f(n);

    cin>>f;
    repo(&i, f) i--;

    vc<int>ans(n, INT_MAX), pre;
    re(2) {
        re(i, n) {
            if(!pre.empty() && f.at(pre.back()) == f.at(i)) pre.pop_back();

            if(!pre.empty()) {
                ans.at(i) = min(abs(i - pre.back()), ans.at(i));
            }

            pre.push_back(i);
        }

        reverse(all(f));
        reverse(all(ans));
        pre.clear();
    }

    out(ans);
    return 0;
}
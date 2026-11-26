// Author : ysh
// 2026/11/12 Thu 18:41:06
#include<bits/stdc++.h>
using namespace std;
int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    int n;cin>>n;
    while(n--) {
        int a, b, c, k;cin>>a>>b>>c>>k;

        int f[] = {a, b, c};
        sort(f, f + 3);

        auto check = [&] (int x, int n) {
            int64_t pre[] = {1LL * a * n / x, 1LL * b * n / x, 1LL * c * n / x};

            if(pre[0] >= k) return true;
            if(pre[1] >= k) return true;
            if(pre[2] >= k) return true;

            int64_t ans = pre[0] * pre[1];
            if(ans >= k) return true;

            if(__int128_t(ans) * pre[2] > __int128_t(k)) return true;
            return false;
        };

        function<int(int, int, int)> ck = [&] (int pre, int l, int r) {
            if(l == r) return l;

            int mid = (l + r) >> 1;

            if(check(mid, pre)) return ck(pre, l, mid);
            return ck(pre, mid + 1, r);
        };

        int l, r;l = 0, r = 1;
        for(int i = 0;i<3;i++) {
            int now = ck(f[i], 1, 1e9);

            // (l / r) <> (f[i] / now)
            if(l * now <= r * f[i]) {
                l = f[i];
                r = l;
            }
        }

        cout<<l / __gcd(l, r)<<" "<<r / __gcd(l, r)<<"\n";
    }
    return 0;
}
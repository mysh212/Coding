// Author : ysh
// 2026/11/29 Sun 16:12:21
#include<bits/stdc++.h>
#define int int64_t
using namespace std;
signed main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    int n;
    cin >> n;
    vector<pair<int,int>> f(n);
    for(auto &[a,b] : f) cin >> a >> b;
    int now;
    cin >> now;
    
    int a = 0;
    double b = 0.0,c,d;
    for(auto [l,r] : f) {
        a += l;
        b += (double)l/(double)r;
    }
    c = (double) a / b;
    d = b * now;
    cout << "TOTAL_INVESTMENT " << fixed << setprecision(2) << (double)a << '\n';
    cout << "TOTAL_UNITS " << fixed << setprecision(2) << b << '\n';
    cout << "AVERAGE_COST " <<fixed << setprecision(2) << (double)a / b << '\n';
    cout << "MARKET_VALUE " <<fixed << setprecision(2) << (double)b * now << '\n';
    cout << "PROFIT_LOSS " << fixed << setprecision(2) << (double)d - a << '\n';
    cout << "RETURN_RATE " << fixed << setprecision(2) << (double) (d-a) / a * 100.0 << '\n';

}
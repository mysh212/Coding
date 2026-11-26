// Author : ysh
// 2026/11/21 Sat 21:06:02
#include<bits/stdc++.h>
using namespace std;
#include<slow>
#define R 10000
int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    int a, b;cin>>a>>b;
    vc<pair<int, int>>f(a);
    cin>>f;

    vc<int>mark(R + 1), ct(R + 1);
    repo(&j, f) for(int i = R; i >= j.first; i++) {
        if(mark.at(i) < mark.at(i - j.first) + j.second) {
            mark.at(i) = mark.at(i - j.first) + j.second;
            ct.at(i) = mark.at(i - j.first) + 1;
        }
    }

    int now = b;
    for(int i = 0; i <= b; i++) {
        int diff = ct.at(now);

        while(now <= R && diff != 0) {
            int last = ct.at(now);
            now += diff;
            diff = ct.at(now) - last;
        }

        outl(mark.at(now));
    }

    return 0;
}
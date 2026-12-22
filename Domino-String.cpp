// Author : ysh
// 2026/12/08 Tue 22:46:11
// https://codeforces.com/contest/2294/problem/A
#include<bits/stdc++.h>
using namespace std;
int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    int n;cin>>n;
    while(n--) {
        int n;cin>>n;
        string a;cin>>a;
        
        for(int i = 1;i<n;i++) if(a.at(i) != a.at(0)) {
            cout<<i<<"\n";
            goto skip;
        }

        cout<<a.size()<<"\n";

        skip:
        continue;
    }
    return 0;
}
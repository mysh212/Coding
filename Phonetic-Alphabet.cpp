// Author : ysh
// 2026/12/08 Tue 22:29:40
// https://atcoder.jp/contests/abc486/tasks/abc486_a
#include<bits/stdc++.h>
using namespace std;
int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    string pre[] = {"Alpha", "Bravo", "Charlie"};

    int n;cin>>n;
    string a;cin>>a;

    for(auto &&i : a) cout<<pre[i - 'A']<<" ";
    return 0;
}
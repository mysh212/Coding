// Author : ysh
// 2026/11/29 Sun 13:18:02
#include<bits/stdc++.h>
#include<Coding-tools/library/magic_tree>
using namespace std;
#include<slow>
int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    zz_library::Segment_tree<int, zz_library::beats> t;
    t.init({1,2,3,4,5,6});
    t.chmax(1,4, 100);
    cout << t.query_sum(0,5);
}

/*

*/
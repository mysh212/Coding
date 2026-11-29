// Author : ysh
// 2026/11/29 Sun 15:02:13
#include<bits/stdc++.h>
using namespace std;
int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    int a, b;cin>>a>>b;
    map<string, int>m;

    while(a--) {
        string a, b;cin>>a>>b;
        if(m.find(a) == m.end()) m.insert({a, 0});
        if(b != "ERROR") continue;

        m[a]++;
    }

    vector<pair<string, int>>mark(m.begin(), m.end());
    sort(mark.begin(), mark.end(), [] (pair<string, int>l, pair<string, int>r) {
        // if(l.first == r.first) return l.second > r.second;
        // return l.first < r.first;
        if(l.second == r.second) return l.first < r.first;
        return l.second > r.second;
    });

    for(int i = 0;i<b;i++) {
        cout<<mark.at(i).first<<" "<<mark.at(i).second<<"\n";
    }
    return 0;
}
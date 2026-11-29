// Author : ysh
// 2026/11/29 Sun 16:43:09
#include<bits/stdc++.h>
using namespace std;
inline int check(string x) {
    const map<string, int>s({
        {"BL", 0},
        {"R", 1},
        {"G", 2},
        {"O", 3},
        {"BR", 4}
    });
    
    string pre;
    int n = 0;
    
    for(char &i : x) if(isalpha(i)) pre += i;
    for(char &i : x) if(isdigit(i)) n = (n * 10) + (i & 15);
    // cerr<<pre<<"--\n";
    
    return ((s.find(pre) -> second) * 100) | (n);
}
const map<string, string>m({{"BL23", "BR24"}, {"BL11", "G12"}, {"BL12", "R10"}, {"BL14", "O07"}, {"BL15", "BR10"}, {"G09", "O05"}, {"G10", "R08"}, {"G14", "R11"}, {"G15", "O06"}, {"G16", "BR11"}, {"R05", "BR09"}, {"R07", "O06"}, {"R13", "O11"}});
#define N 505
int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    int n, m;cin>>n>>m;

    map<int, int>mm;
    for(auto &i : ::m) {
        assert(mm.find(check(i.first)) == mm.end());
        // cerr<<check(i.first)<<"\n";
        mm.insert({check(i.first), check(i.second)});
        mm.insert({check(i.second), check(i.first)});
    }

    string ppp;cin>>ppp;

    const int target = check("BL17");
    vector<bool>mark(N);
    priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>>q;
    q.emplace(0, check(ppp));
    if(mm.find(check(ppp)) != mm.end()) q.emplace(0, mm.find(check(ppp)) -> second);
    while(!q.empty()) {
        auto [l, d] = q.top(); q.pop();
        cerr<<d<<" "<<l<<"\n";

        if(d == target) {
            cout<<l;
            return 0;
        }

        if(mark.at(d)) continue;
        mark.at(d) = 1;

        if((d % 100) != 0) if(!mark.at(d - 1)) q.emplace(l + n, d - 1);
        if((d % 100) != 99) if(!mark.at(d + 1)) q.emplace(l + n, d + 1);

        auto found = mm.find(d);
        if(found == mm.end()) continue;

        q.emplace(l + m, found -> second);
    }

    return -1;
}
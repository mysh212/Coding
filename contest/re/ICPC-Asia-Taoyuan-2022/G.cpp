// Author : ysh
// 2026/12/09 Wed 16:07:43
#include<bits/stdc++.h>
using namespace std;
int n;
string a;
string ans;
inline bool check(int x) {
    set<string>s;
    queue<string>q;
    for(int i = 0; i <= n - x; i++) {
        string now = a.substr(i, x);
        if(s.find(now) != s.end()) return 1;
        q.push(now);
        if(q.size() >= x) s.insert(q.front()), q.pop();
    }
    return 0;
}
inline string get(int x) {
    map<string, int>m;
    queue<string>q;
    vector<string>mark;
    for(int i = 0; i <= n - x; i++) {
        string now = a.substr(i, x);
        if(m.find(now) != m.end()) mark.push_back(now);
        q.push(now);
        if(q.size() >= x) m.insert({q.front(), i}), q.pop();
    }

    int d = INT_MAX;
    string ans = "";
    for(string &i : mark) if(m.find(i) -> second < d) d = m.find(i) -> second, ans = i;
    return ans;
}
inline int ck(int l, int r) {
    // cerr<<l<<" "<<r<<"-\n";
    if(l == r && r == 1) exit(-1);
    if(l + 1 == r) return l;

    int mid = (l + r) >> 1;
    if(check(mid)) return ck(mid, r);
    return ck(l, mid);
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    int n;cin>>n;
    while(n--) {
        cin>>a;
        ::n = a.size();

        cout<<get(ck(1, ::n))<<"\n";
    }
    return 0;
}
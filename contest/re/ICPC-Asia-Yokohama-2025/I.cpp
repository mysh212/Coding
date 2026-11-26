// Author : ysh
// 2026/11/12 Thu 21:07:49
#include<bits/stdc++.h>
#include <slow>
using namespace std;

inline int get(char l, char r, int len = 1, const int pri = 1) {
    if(r == '.') swap(l,r);
    if(l == '.' && r == '.') {
        return (len == 1? 1 : 0);
    }
    if(l == 'a' && r == 'a') return -1;
    if(l == 'b' && r == 'b') return 1;
    if((l == 'a' && r == 'b') || (l == 'b' && r == 'a')) {
        return 0;
    }  
    if(l == '.' && r == 'a') {
        return (pri? 0 : -1);
    }
    if(l == '.' && r == 'b') {
        return (pri? 1 : 0);
    }
}

void solve() {
    int n;
    cin >> n;
    string str;
    cin >> str;

    int na = 0, nb = 0;

    vector<int> pf(n, 0);

    for(int i = 0; i < n; i++) {
        na += str[i] == 'a';
        nb += str[i] == 'b';
        if(i == 0) pf[i] = str[i] == '.';
        else pf[i] = pf[i-1] + (str[i] == '.');
    }

    int ans = 0;
    
    int l = 0, r = 0;
    while(l < n) {
        debug(l, r);
        r = l + 1;
        while(r < n && str[r] == '.') r++;
        debug(l, r, n);
        debug(str.substr(l, r-l));
        ans += get(str[l], str[r-1], pf[r-1] - (l == 0? 0 : pf[l-1]), na > nb);
        l = r;
        while(l+1 < n && str[l+1] != '.') l++;
    }


    // int r = 1;

    // int i = 0;
    // while(str[i] == '.') i++;
    // r = i + 1;

    // for(;;) {
    //     while(r != n - 1 && str[r] == '.') r++;

    //     ans += get(str[i], str[r-1], pf[r-1] - (i == 0? 0 : pf[i-1]));

    //     i = r;
    //     while(i != n - 2 && str[i + 1] != '.') i++;
    //     r = i + 1;
    // }

    return cout << (ans > 0? "alice\n" : "bob\n"), void();

}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    int T;
    cin >> T;
    while(T--) solve();    
}
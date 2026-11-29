// Author : ysh
// 2026/11/29 Sun 14:38:25
#include<bits/stdc++.h>
using namespace std;
int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    string line;
    while(getline(cin, line)) {
        if(line == "END") break;
        while(!line.empty() && (line.back() == '\r' || line.back() == '\n')) line.pop_back();
        string ans = "";
        int a = 0, b = 0;
        for(auto ch : line) {
            if(isalpha(ch) || isdigit(ch)) {
                ans.push_back(ch);
            }
            a += isdigit(ch);
            b += isalpha(ch);
        }
        cout << ans << " letters=" << b << " digits=" << a << '\n';
    }
}
// Author : ysh
// 2026/11/26 Thu 13:30:58
#include<bits/stdc++.h>
using namespace std;
int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    string s;cin>>s;
    int n=0,g=0,vo=0,con=0,y=0;
    for(int i=0;i<s.size();i++){
        if(s[i]=='N') n++;
        else if(s[i]=='G') g++;
        else if(s[i]=='Y') y++;
        else if(s[i]=='A' || s[i]=='E' || s[i]=='I' || s[i]=='O' || s[i]=='U') vo++;
        else con++;
    }
    
}
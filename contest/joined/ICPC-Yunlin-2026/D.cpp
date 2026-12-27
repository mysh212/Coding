// #include<seg_tree>
#include<bits/stdc++.h>
using namespace std;
#ifdef LOCAL
#define eo(i) cerr<<"["<<#i<<"]: ["<<i<<"]\n", (i)
#else
#define eo(i)
#endif

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    int n;cin>>n;
    vector<int>f(n);
    vector<vector<int>>v(n);

    for(int &i : f) cin>>i;

    for(int i = 0;i<n;i++) {
        for(int j = i + 1;j<n;j++) {
            if(i == j) continue;
            if(__gcd(f[i], f[j]) != 1) {
                v.at(i).push_back(j);
                v.at(j).push_back(i);
            }
        }
    }

    vector<int>level(n, -1);
    vector<bool>mark(n);
    function<void(int,int,int)> check = [&] (int last, int x, int deep) {
        if(mark.at(x)) return;
        mark.at(x) = 1;

        level.at(x) = deep;
        for(int &i : v.at(x)) {
            if(i == last) continue;

            if(level.at(i) == -1) check(x, i, deep + 1);
        }
    };
    // for(auto &i : v) {
    //     for(int &j : i) {
    //         cerr<<j<<" ";
    //     }
    //     cerr<<"\n";
    // }

    for(int i = 0;i<n;i++) if(!mark.at(i)) check(-1, i, 0);
    mark = vector<bool>(n);

    #define INF 1000000000
    vector<int>re(n);
    int mmax = INF;
    int d = -1;
    function<void(int,int,int,int)> ck = [&] (int last, int x, int deep, int highest) {
        // eo(x);
        if(mark.at(x)) return;
        mark.at(x) = 1;
        
        re.at(x) = last;
        
        int now = -1;
        for(int &i : v.at(x)) if(level.at(i) < deep && i != last) now = max(now, level.at(i));

        if(now != -1 && deep - now + 1 < mmax) {
            mmax = deep - now + 1;
            d = x;
        }
        
        // if(highest >= deep) highest = INF;
        
        for(int &i : v.at(x)) {
            if(i == last) continue;
            if(level.at(i) < deep) continue;

            ck(x, i, deep + 1, highest);
        }
    };

    for(int i = 0;i<n;i++) if(!mark.at(i)) ck(-1, i, 0, -1);

    if(mmax == INF || mmax < 3) {
        cout<<"-1";
        return 0;
    }

    // for(int &i : re) cerr<<i<<" <- \n";

    cout<<mmax<<"\n";
    vector<int>ans({d});
    do {
        d = re.at(d);
        ans.push_back(d);
        if(ans.size() == mmax) break;
    } while(d != ans.front() && d != -1);

    sort(ans.begin(), ans.end());
    // for(int i : ans) cout<<i<<" ";
    // assert(ans.size() == mmax + 1);

    for(int &i : ans) if(i != -1) cout<<i + 1<<" ";
    return 0;
}
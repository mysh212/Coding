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
    function<void(int,int,int)> check = [&] (int last, int x, int deep) {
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

    check(-1, 0, 0);

    #define INF 1000000000
    vector<int>re(n);
    int mmax = 0;
    int d = -1;
    vector<bool>mark(n);
    function<void(int,int,int,int)> ck = [&] (int last, int x, int deep, int highest) {
        // eo(x);
        if(mark.at(x)) return;
        mark.at(x) = 1;
        
        re.at(x) = last;

        // eo(highest);
        
        int now = INF;
        for(int &i : v.at(x)) if(i != last && level.at(i) < deep) highest = max(highest, level.at(i));
        for(int &i : v.at(x)) if(i != last && level.at(i) < deep && level.at(i) >= highest) now = min(level.at(i), now);

        if(now != INF) highest = now + 1;

        eo(x);
        eo(highest);
        eo(now);

        if(deep - now + 1 > mmax) {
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

    ck(-1, 0, 0, -1);

    if(mmax < 3) {
        cout<<"-1";
        return 0;
    }

    // for(int &i : re) cerr<<i<<" <- \n";

    cout<<mmax<<"\n";
    vector<int>ans({d});
    do {
        d = re.at(d);
        ans.push_back(d);
    } while(d != ans.front() && d != -1);

    sort(ans.begin(), ans.end());
    assert(ans.size() == mmax + 1);

    for(int &i : ans) if(i != -1) cout<<i + 1<<" ";
    return 0;
}
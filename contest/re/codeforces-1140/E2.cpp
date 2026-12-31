// Author : ysh
// 2026/12/22 Tue 16:06:35
#include<bits/stdc++.h>
using namespace std;
// #include<seg_tree>
using namespace std;

template<typename T>
struct seg_tree{
    int n;
    vector<T>f;
    
    seg_tree(int n) {
        this->n = n;
        f.resize(n << 2);
    }
    
    seg_tree(vector<T>&v) {
        this->n = v.size();
        f.resize(n << 2);
        mt(1,0,n - 1,v);
    }
    
    T re(int t,int l,int r) {
        return f.at(t) = max(f.at((t << 1)), f.at((t << 1) | 1));
    }
    
    T mt(int t,int l,int r,vector<T>&v) {
        if(l == r) return f.at(t) = v.at(l);
        int mid = (l + r) >> 1;
        return f.at(t) = max(mt((t << 1),l,mid,v), mt((t << 1) | 1,mid + 1,r,v));
    }
    
    void add(int nl,int nr,T v,int t = 1,int l = 0,int r = -1) {
        if(r == -1) r = n - 1;
        if(nr < l || nl > r) return;
        if(l == r) {
            f.at(t) += v;
            return;
        }
        push(t,l,r);
        int mid = (l + r) >> 1;
        if(nl <= l && nr >= r) {
            hold.at(t) += v;
            return;
        }
        add(nl,nr,v,t << 1,l,mid),add(nl,nr,v,(t << 1) | 1,mid + 1,r);
        re(t,l,r);
        return;
    }
    
    void add(int l,T v) {
        add(l,l,v);
        return;
    }
    
    T sum(int nl,int nr,int t = 1,int l = 0,int r = -1) {
        if(r == -1) r = n - 1;
        if(nr < l || nl > r) return 0;
        if(l == r) return f.at(t) += hold.at(t),hold.at(t) = hold.at(t) - hold.at(t),f.at(t);
        push(t,l,r);
        int mid = (l + r) >> 1;
        if(nl <= l && nr >= r) return exact(t,l,r);
        return sum(nl,nr,t << 1,l,mid) + sum(nl,nr,(t << 1) | 1,mid + 1,r);
    }
    
    void debug() {
        cerr<<"tree debug -> ";
        for(int i = 0;i<n;i++) {
            cerr<<sum(i,i)<<" ";
        }
        cerr<<"\n";
    }
    
    void ddebug() {
        cerr<<"tree debug -> ";
        for(int i = 0;i<(n << 2);i++) {
            cerr<<f.at(i)<<" ";
        }
        cerr<<"\n";
    }
};
#include<slow>
#define N 1005
int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    int n;cin>>n;
    re(n) {
        int n;cin>>n;
        vc<pair<int, int>>f(n);
        cin>>f;
        
        seg_tree<long long>t(n);
        vc<int>mark(N);

        repo(&i, f) {
            auto &[x, y] = i;

            int now = t.sum(0, y);
            int diff = (now + 1) - mark.at(y);
            mark.at(y) = now + 1;

            if(diff < 0) continue;
            t.add(y, diff);
        }

        outl(t.sum(0, N - 1));
    }
    return 0;
}
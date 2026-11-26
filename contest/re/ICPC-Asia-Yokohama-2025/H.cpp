// Author : ysh
// 2026/11/12 Thu 16:56:30
#include<bits/stdc++.h>
using namespace std;

inline void debug(vector<vector<bool>> &mat) {
    size_t n = mat.size(), m = mat[0].size();
    for(int i = 0; i < n; i++) {
        for(int j = 0; j < m; j++) {
            cout << mat[i][j] << " \n"[j==m-1];
        }
    }
}

inline void debug(vector<vector<int>> &mat) {
    cerr << "check -------- \n";
    size_t n = mat.size(), m = mat[0].size();
    for(int i = 0; i < n; i++) {
        for(int j = 0; j < m; j++) {
            cout << mat[i][j] << " \n"[j==m-1];
        }
    }
}

bool update_row(vector<vector<int>> &cnt, const int l, const int r, const int col, int val = 1) {
    bool ck = 1;
    for(int i = l; i < r; i++) {
        cnt[i][col] += val;
        if(cnt[i][col] >= 2) ck = 0;
    }
    return ck;
}

bool update_col(vector<vector<int>> &cnt, const int l, const int r, const int row, int val = 1) {
    bool ck = 1;
    for(int i = l; i < r; i++) {
        cnt[row][i] += val;
        if(cnt[row][i] >= 2) ck = 0;
    }
    return ck;
}

void solve() {
    int n,m,k;
    cin >> n >> m >> k;

    // #define bool int

    vector<vector<bool>> mat(n, vector<bool> (m));
    for(int i = 0; i < n; i++) {
        for(int j = 0; j < m; j++) {
            char c;
            cin >> c;
            mat[i][j] = c == '#';
        }
    }

    vector<vector<int>> pr(n, vector<int> (m, 0)), pc(n, vector<int> (m, 0));
    for(int i = 0; i < n; i++) {
        for(int j = 0; j < m; j++) {
            if(j-1 >= 0 && mat[i][j]) pr[i][j] = pr[i][j-1] + mat[i][j];
            else pr[i][j] = mat[i][j];
        }
    }

    for(int i = 0; i < n; i++) {
        for(int j = 0; j < m; j++) {
            if(i-1 >= 0 && mat[i][j]) pc[i][j] = pc[i-1][j] + mat[i][j];
            else pc[i][j] = mat[i][j];
        }
    }

    // debug(pr);
    // debug(pc);

    vector<vector<int>> cnt(n, vector<int> (m,0));

    for(int i = 0; i+k-1 < n; i++) {
        for(int j = 0; j+k-1 < m; j++) {
            if(!mat[i][j] || cnt[i][j] == 1) continue;
            bool total_mark = 0;
            if(pc[i+k-1][j] >= k && pc[i+k-1][j+k-1] >= k && pr[i+k-1][j+k-1] >= k && pr[i][j+k-1] < k) {
                bool mark = 1;
                mark &= update_row(cnt, i, i+k-1, j);
                mark &= update_col(cnt, j, j+k-1, i+k-1);
                mark &= update_row(cnt, i, i+k, j+k-1);
                // debug(cnt);
                if(!mark) {
                    update_row(cnt, i, i+k-1, j, -1);
                    update_col(cnt, j, j+k-1, i+k-1, -1);
                    update_row(cnt, i, i+k, j+k-1, -1);
                }
                else total_mark = 1;
            }
            if(pr[i][j+k-1] >= k && pc[i+k-1][j] >= k && pr[i+k-1][j+k-1] >= k && pc[i+k-1][j+k-1] < k) {
                bool mark = 1;
                mark &= update_col(cnt, j, j+k, i);
                mark &= update_col(cnt, j, j+k, i+k-1);
                mark &= update_row(cnt, i+1, i+k-1, j);
                // debug(cnt);
                if(!mark) {
                    update_col(cnt, j, j+k, i, -1);
                    update_col(cnt, j, j+k, i+k-1, -1);
                    update_row(cnt, i+1, i+k-1, j, -1);
                }
                else total_mark = 1;
            }
            if(pr[i][j+k-1] >= k && pc[i+k-1][j] >= k && pc[i+k-1][j+k-1] >= k && pr[i+k-1][j+k-1] < k) {
                bool mark = 1;
                mark &= update_row(cnt, i, i+k, j);
                mark &= update_col(cnt, j+1, j+k-1, i);
                mark &= update_row(cnt, i, i+k, j+k-1);
                // debug(cnt);
                if(!mark) {
                    update_row(cnt, i, i+k, j, -1);
                    update_col(cnt, j+1, j+k-1, i, -1);
                    update_row(cnt, i, i+k, j+k-1, -1);
                }
                else total_mark = 1;
            }
            if(pr[i][j+k-1] >= k && pr[i+k-1][j+k-1] >= k && pc[i+k-1][j+k-1] >= k && pc[i+k-1][j] < k) {
                bool mark = 1;
                mark &= update_col(cnt, j, j+k, i);
                mark &= update_col(cnt, j, j+k, i+k-1);
                mark &= update_row(cnt, i+1, i+k-1, j+k-1);
                // debug(cnt);
                if(!mark) {
                    update_col(cnt, j, j+k, i, -1);
                    update_col(cnt, j, j+k, i+k-1, -1);
                    update_row(cnt, i+1, i+k-1, j+k-1, -1);
                }
                else total_mark = 1;
            }
            // if(!total_mark) return cout << i << ' ' << j << "no\n", void();
            if(!total_mark) return cout << "no\n", void();
        }
    }

    for(int i = 0; i < n; i++) {
        for(int j = 0; j < m; j++) {
            if(mat[i][j] && cnt[i][j] != 1) return cout << "no\n", void();
            if(!mat[i][j] && cnt[i][j] != 0) return cout << "no\n", void();
        }
    }

    return cout << "yes\n", void();

}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    int T;
    cin >> T;
    while(T--) solve();    
}
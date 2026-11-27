#include <bits/stdc++.h>
#define ll long long
#define task "cau3"

using namespace std;

const ll arr = 1006, mod = 1e9 + 7;

ll a[arr][arr];

int main(){
    ios::sync_with_stdio(0), cin.tie(0);
    if (fopen(task ".inp", "r")){
        freopen(task ".inp", "r", stdin);
        freopen(task ".out", "w", stdout);
    }
    int m, n, p;
    cin >> m >> n >> p;
    for (int i = 1; i <= m; ++i){
        for (int j = 1; j <= n; ++j){
            cin >> a[i][j];
            a[i][j] += a[i - 1][j] + a[i][j - 1] - a[i - 1][j - 1];
        }
    }
    ll res = 0;
    /*for (int i = 1; i <= m; ++i){
        for (int j = 1; j <= n; ++j){
            for (int k = 0; k <= min(m, n); ++k){
                if (i + k > m || j + k > n) continue;
                if (a[i + k][j + k] - a[i + k][j - 1] - a[i - 1][j + k] + a[i - 1][j - 1] <= p)
                    res = max(res, 1ll * (k + 1) * (k + 1));
            }
        }
    }*/
    for (int i = 1; i <= m; ++i){
        for (int j = 1; j <= n; ++j){
            int l = 0, r = min(n - j + 1, m - i + 1);
            ll tmp = 0;
            while (l <= r){
                int mid = (l + r) >> 1;
                int i1 = i + mid - 1;
                int j1 = j + mid - 1;
                ll sum = a[i1][j1] - a[i - 1][j1] - a[i1][j - 1] + a[i - 1][j - 1];
                if (sum <= p){
                    tmp = mid;
                    l = mid + 1;
                }
                else r = mid - 1;
            }
            res = max(res, tmp * tmp);
        }
    }
    cout << res;
    return 0;
}

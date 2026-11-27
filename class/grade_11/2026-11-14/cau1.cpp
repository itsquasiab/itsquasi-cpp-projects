#include <bits/stdc++.h>
#define ll long long
#define task "cau1"

using namespace std;

const ll arr = 1e6 + 6, mod = 1e9 + 7;

ll a[arr];

int main(){
    ios::sync_with_stdio(0), cin.tie(0);
    if (fopen(task ".inp", "r")){
        freopen(task ".inp", "r", stdin);
        freopen(task ".out", "w", stdout);
    }
    int n;
    cin >> n;
    ll mx = 0;
    for (int i = 1; i <= n; ++i) cin >> a[i], mx = max(mx, a[i]);
    ll res = 0;
    for (int j = 1; j <= mx; ++j){
        ll potent = a[1] % j;
        bool f = 1;
        for (int i = 2; i <= n; ++i){
            if (a[i] % j != potent){
                f = 0;
                break;
            }
        }
        if (f) res = j;
    }
    cout << res;
    return 0;
}

#include <bits/stdc++.h>
#define ll long long
#define task "cau4"

using namespace std;

const ll arr = 100006, mod = 1e9 + 7;

struct kbc{
    ll u, v, w;
};

kbc a[arr];

bool sorter(kbc a, kbc b){
    if (a.v == b.v && a.u == b.u) return a.w > b.w;
    if (a.v == b.v) return a.u < b.u;
    return a.v < b.v;
}

int main(){
    ios::sync_with_stdio(0), cin.tie(0);
    if (fopen(task ".inp", "r")){
        freopen(task ".inp", "r", stdin);
        freopen(task ".out", "w", stdout);
    }
    int n;
    cin >> n;
    for (int i = 1; i <= n; ++i) cin >> a[i].u >> a[i].v >> a[i].w;
    sort(a + 1, a + 1 + n, sorter);
    ll res = 0;
    for (int i = 1; i <= n; ++i){
        ll tmp = a[i].w;
        ll last = a[i].v;
        for (int j = i + 1; j <= n; ++j){
            if (last <= a[j].u){
                tmp += a[j].w;
                last = a[j].v;
            }
        }
        res = max(res, tmp);
    }
    cout << res;
    return 0;
}

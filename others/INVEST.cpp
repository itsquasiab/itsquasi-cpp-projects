// Minding my own business. :)
// MADE BY ITSQUASI
#include <iostream>
#include <algorithm>
#include <vector>
#define ll long long
#define task "INVEST"

using namespace std;

const ll arr = 1e6 + 6, mod = 1e9 + 7;

struct projects{
    int l, r;
    ll w;
};

projects a[arr];

bool sorter(projects a, projects b){
    return a.r < b.r;
}

ll dp[arr][2];

int main()
{
    ios::sync_with_stdio(0), cin.tie(0);
    if (fopen(task ".inp", "r"))
    {
        freopen(task ".inp", "r", stdin);
        freopen(task ".out", "w", stdout);
    }
    int n;
    cin >> n;
    for (int i = 1; i <= n; ++i) cin >> a[i].l >> a[i].r >> a[i].w;
    sort (a + 1, a + 1 + n, sorter);
    for (int i = 1; i <= n; ++i){
        for (int j = 0; j < i; ++j){
            if (a[j].r < a[i].l){
                dp[i][0] = max({dp[i][0], dp[j][0] + a[i].w});
                dp[i][1] = max({dp[i][1], dp[j][0] + a[i].w * 2, dp[j][1] + a[i].w});
            }
        }
    }
    ll res = 0;
    for (int i = 1; i <= n; ++i){
        res = max({res, dp[i][0], dp[i][1]});
    }
    cout << res;
    return 0;
}
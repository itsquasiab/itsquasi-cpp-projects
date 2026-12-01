// Minding my own business. :)
// MADE BY ITSQUASI
#include <iostream>
#include <utility>
#include <algorithm>
#define ll long long
#define task "sqiufgame"

using namespace std;

const ll arr = 1e6 + 6, mod = 1e9 + 7;

ll a[arr];
pair<ll, ll> b[arr];

bool sorter(pair<ll, ll> a, pair<ll, ll> b){
    return a.second < b.second;
}

int main()
{
    ios::sync_with_stdio(0), cin.tie(0);
    if (fopen(task ".inp", "r"))
    {
        freopen(task ".inp", "r", stdin);
        freopen(task ".out", "w", stdout);
    }
    int n, m;
    cin >> n >> m;
    int res = 0;
    for (int i = 1; i <= n; ++i) cin >> a[i];
    for (int i = 1; i <= m; ++i) cin >> b[i].first;
    for (int i = 1; i <= m; ++i) cin >> b[i].second;
    sort (b + 1, b + 1 + m, sorter);
    for (int i = 1; i <= m; ++i){
        if (a[b[i].first] >= b[i].second){
            a[b[i].first] -= b[i].second;
            res++;
        }
    }
    cout << res;
    return 0;
}
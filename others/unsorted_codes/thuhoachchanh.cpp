// Minding my own business. :)
// MADE BY ITSQUASI
#include <iostream>
#include <utility>
#define ll long long
#define task "thuhoachchanh"

using namespace std;

const ll arr = 1e6 + 6, mod = 1e9 + 7;

pair<ll, ll> a[arr];
ll pf[arr];

int main()
{
    ios::sync_with_stdio(0), cin.tie(0);
    if (fopen(task ".inp", "r"))
    {
        freopen(task ".inp", "r", stdin);
        freopen(task ".out", "w", stdout);
    }
    int t;
    cin >> t;
    while (t--){
        ll n, v;
        cin >> n >> v;
        ll mx = 0;
        for (int i = 1; i <= n; ++i){
            cin >> a[i].first >> a[i].second;
            mx = max(mx, a[i].first + 1);
            pf[a[i].first] += a[i].second;
            //pf[a[i].first + 1] += a[i].second;
        }
        ll cur = 0, res = 0, tv;
        for (int i = 1; i <= mx; ++i){
            if (pf[i] + cur <= v) res += pf[i] + cur, cur = 0;
            else res += v, tv = max(v - cur, 0ll), cur = pf[i] - tv;
            pf[i] = 0;
        }
        cout << res << "\n";
    }
    return 0;
}
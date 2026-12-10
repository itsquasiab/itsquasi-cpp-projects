// Minding my own business. :)
// MADE BY ITSQUASI
#include <bits/stdc++.h>
#define ll long long
#define int long long
#define task "cses1623"

using namespace std;

const ll arr = 1e6 + 6, mod = 1e9 + 7;

ll a[arr], total = 0;

int32_t main()
{
    ios::sync_with_stdio(0), cin.tie(0);
    if (fopen(task ".inp", "r"))
    {
        freopen(task ".inp", "r", stdin);
        freopen(task ".out", "w", stdout);
    }
    int n;
    cin >> n;
    for (int i = 1; i <= n; ++i){
        cin >> a[i];
        total += a[i];
    }
    ll mx_mask = 2 << n - 1;
    ll res = 1e9;
    for (ll mask = 0; mask <= mx_mask; ++mask){
        ll copy_mask = mask;
        ll sum = 0;
        int i = 1;
        while (copy_mask){
            if (copy_mask % 2 == 1) sum += a[i];
            copy_mask /= 2;
            i++;
        }
        ll remsum = total - sum;
        //cout << mask << " " << sum << " " << remsum << "\n";
        res = min(res, abs(remsum - sum));
    }
    cout << res;
    return 0;
}
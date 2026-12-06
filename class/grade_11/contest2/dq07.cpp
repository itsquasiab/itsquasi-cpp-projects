// Minding my own business. :)
// MADE BY ITSQUASI
#include <iostream>
#define ll long long
#define task "dq07"

using namespace std;

const ll arr = 1e6 + 6, mod = 1e9 + 7;

ll f[12];

int main()
{
    ios::sync_with_stdio(0), cin.tie(0);
    if (fopen(task ".inp", "r"))
    {
        freopen(task ".inp", "r", stdin);
        freopen(task ".out", "w", stdout);
    }
    ll n, k;
    cin >> n >> k;
    if (k == 0 || k == n){
        cout << 1;
        return 0;
    }
    f[1] = 1;
    for (int i = 2; i <= n; ++i) f[i] = f[i - 1] * i;
    cout << f[n] / (f[k] * f[n - k]);
    return 0;
}

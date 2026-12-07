// Minding my own business. :)
// MADE BY ITSQUASI
#include <iostream>
#define ll long long
#define task "dynamicallowcate"

using namespace std;

const ll arr = 1e6 + 6, mod = 1e9 + 7;

int main()
{
    ios::sync_with_stdio(0), cin.tie(0);
    if (fopen(task ".inp", "r"))
    {
        freopen(task ".inp", "r", stdin);
        freopen(task ".out", "w", stdout);
    }
    ll c, n;
    cin >> c >> n;
    ll s = 0;
    for (int i = 1; i <= n; ++i){
        if (c < i) s += c, c *= 2;
    }
    cout << s + n;
    return 0;
}
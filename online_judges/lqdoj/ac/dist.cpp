// Minding my own business. :)
// MADE BY ITSQUASI
#include <iostream>
#include <unordered_set>
#include <stdint.h>
#define ll long long
#define int long long
#define task "dist"

using namespace std;

const ll arr = 1e6 + 6, mod = 1e9 + 7;

unordered_set<ll> s;

int32_t main()
{
    ios::sync_with_stdio(0), cin.tie(0);
    if (fopen(task ".inp", "r"))
    {
        freopen(task ".inp", "r", stdin);
        freopen(task ".out", "w", stdout);
    }
    ll n;
    cin >> n;
    for (int i = 1; i <= n; ++i){
        ll a;
        cin >> a;
        s.insert(a);
    }
    cout << s.size();
    return 0;
}
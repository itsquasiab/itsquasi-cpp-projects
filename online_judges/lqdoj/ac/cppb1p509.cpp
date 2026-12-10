// Minding my own business. :)
// MADE BY ITSQUASI
#include <bits/stdc++.h>
#define ll long long
#define int long long
#define task "cppb1p509"

using namespace std;

const ll arr = 1e6 + 6, mod = 1e9 + 7;

vector<ll> fibs;

void precom(){
    ll f1 = 0, f2 = 1, f = 0;
    fibs.push_back(0);
    fibs.push_back(1);
    while (f <= 1e18){
        f = f2 + f1;
        f1 = f2;
        f2 = f;
        fibs.push_back(f);
    }
}

int32_t main()
{
    ios::sync_with_stdio(0), cin.tie(0);
    if (fopen(task ".inp", "r"))
    {
        freopen(task ".inp", "r", stdin);
        freopen(task ".out", "w", stdout);
    }
    precom();
    ll n;
    cin >> n;
    int i = lower_bound(fibs.begin(), fibs.end(), n) - fibs.begin();
    if (fibs[i] == n) cout << "YES";
    else cout << "NO";
    return 0;
}
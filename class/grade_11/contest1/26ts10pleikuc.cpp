// Minding my own business. :)
// MADE BY ITSQUASI
#include <iostream>
#define ll long long
#define task "MUANUOC"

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
    ll n;
    cin >> n;
    ll l20 = n / 20;
    n %= 20;
    ll l10 = n / 10;
    n %= 10;
    ll l5 = n / 5;
    n %= 5;
    cout << l20 + l10 + l5 + n;
    return 0;
}
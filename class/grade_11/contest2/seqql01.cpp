// Minding my own business. :)
// MADE BY ITSQUASI
#include <iostream>
#define ll long long
#define task "seqql01"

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
    ll a, b;
    cin >> a >> b;
    ll sum = 0;
    ll i = a / 3;
    i *= 3;
    if (i == a){
        sum += i + 1;
    }
    i += 3;
    while (i < b){
        sum += i;
        if (i + 1 < b) sum += i + 1;
        i += 3;
    }
    cout << sum;
    return 0;
}
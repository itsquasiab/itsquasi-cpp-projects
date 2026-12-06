// Minding my own business. :)
// MADE BY ITSQUASI
#include <iostream>
#include <string>
#define ll long long
#define task "2022dnia3"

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
    __int128 n128 = n;
    __int128 x;
    if (n % 2 == 0){
        x = (n128 / 2) * (n128 + 1);
    }
    else {
        x = (n + 1) / 2 * n;
    }
    x = x - n + 1;
    string s;
    while (x){
        s = char('0' + (x % 10)) + s;
        x /= 10;
    }
    cout << s;
    return 0;
}
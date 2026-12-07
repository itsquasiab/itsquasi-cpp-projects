// Minding my own business. :)
// MADE BY ITSQUASI
#include <iostream>
#define ll long long
#define task "21thtskb1"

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
    ll res = 0;
    for (int i = 1; i <= n / 2; ++i){
        int j = n - i;
        if (i % j == 0 || j % i == 0){
            res++;
            if (i != j) res++;
        }
    }
    cout << res;
    return 0;
}
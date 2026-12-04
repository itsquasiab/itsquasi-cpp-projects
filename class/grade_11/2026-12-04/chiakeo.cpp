// Minding my own business. :)
// MADE BY ITSQUASI
#include <iostream>
#define ll long long
#define task "chiakeo"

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
    int res = 1;
    for (int i = 2; i * i <= n; ++i){
        if (n % i == 0){
            int cnt = 0;
            while (n % i == 0){
                cnt++;
                n /= i;
            }
            res *= (cnt + 1);
        }
    }
    if (n > 1) res *= 2;
    cout << res;
    return 0;
}
// Minding my own business. :)
// MADE BY ITSQUASI
#include <iostream>
#define ll long long
#define task "26ts10dla3"

using namespace std;

const ll arr = 1e5 + 6, mod = 1e9 + 7;

ll a[arr], divs[arr], b[arr];

void sieve(){
    for (int i = 1; i < arr; ++i){
        for (int j = i; j < arr; j += i){
            divs[j] += i;
        }
    }
}

int main()
{
    ios::sync_with_stdio(0), cin.tie(0);
    if (fopen(task ".inp", "r"))
    {
        freopen(task ".inp", "r", stdin);
        freopen(task ".out", "w", stdout);
    }
    sieve();
    int n, q;
    cin >> n >> q;
    for (int i = 1; i <= n; ++i) cin >> a[i];
    for (int i = 1; i <= n; ++i){
        b[i] = b[i - 1];
        if (divs[a[i]] % 3 == 0) b[i]++;
    }
    while (q--){
        int l, r, k;
        cin >> l >> r >> k;
        if (b[r] - b[l - 1] >= k) cout << "YES\n";
        else cout << "NO\n";
    }
    return 0;
}